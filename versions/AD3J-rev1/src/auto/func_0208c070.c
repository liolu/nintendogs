/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* from func_0208c0d8 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
/* FS_StartOverlay (NitroSDK): checks the digest of a downloaded overlay, decompresses it and runs its static constructors. */
#include "ctx.h"

typedef void (*FSOverlayInitFunc)(void);

typedef struct {
    u32 id;
    u8 *ramAddress;
    u32 ramSize;
    u32 bssSize;
    FSOverlayInitFunc *initStart;
    FSOverlayInitFunc *initEnd;
    u32 fileId;
    u32 compressedSize : 24;
    u32 flags : 8;
    u32 target;
    u32 offset;
    u32 length;
} FSOverlayInfo;

typedef enum MIProcessor {
    MI_PROCESSOR_ARM9,
    MI_PROCESSOR_ARM7
} MIProcessor;
extern void func_02083ec4(MIProcessor, void *, u32, u32);
extern u8 data_0214a5ac[];
extern u8 SDK_OVERLAY_DIGEST_END[];

static inline u32 Size(const FSOverlayInfo *i) {
    return i->ramSize;
}
void func_0208c070(FSOverlayInfo *info) {
    u32 size = func_0208c564(info);

    if (*(u16 *) 0x027ffc40 == 2) {
        BOOL valid = FALSE;

        if (info->flags & 2) {
            if (info->id < (SDK_OVERLAY_DIGEST_END - data_0214a5ac) / 20) {
                valid = func_0208c190(data_0214a5ac + info->id * 20, info->ramAddress, size);
            }
        }
        if (!valid) {
            func_0206e124(info->ramAddress, 0, size);
            func_02081288();
            return;
        }
    }

    if (info->flags & 1) {
        func_02000914(info->ramAddress + size);
    }
    func_02080858(info->ramAddress, info->ramSize);
    func_02083ec4(info->target == MI_PROCESSOR_ARM9 ? MI_PROCESSOR_ARM9 : MI_PROCESSOR_ARM7, info->ramAddress, info->offset,
                  Size(info));

    {
        FSOverlayInitFunc *p   = info->initStart;
        FSOverlayInitFunc *end = info->initEnd;

        for (; p < end; p++) {
            if (*p != NULL) {
                (**p)();
            }
        }
    }
}
