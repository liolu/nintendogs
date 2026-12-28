/* from func_02089070 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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
} FSOverlayInfo;

extern u8 data_0214ecac[];
extern u8 SDK_OVERLAY_DIGEST_END[];

void func_02089028(FSOverlayInfo *info) {
    u32 size = func_020894fc(info);

    if (*(u16 *) 0x027ffc40 == 2) {
        BOOL valid = FALSE;

        if (info->flags & 2) {
            if (info->id < (SDK_OVERLAY_DIGEST_END - data_0214ecac) / 20) {
                valid = func_02089128(data_0214ecac + info->id * 20, info->ramAddress, size);
            }
        }
        if (!valid) {
            func_0206d0e8(info->ramAddress, 0, size);
            func_020813c8();
            return;
        }
    }

    if (info->flags & 1) {
        func_02000934(info->ramAddress + size);
    }
    func_0208096c(info->ramAddress, info->ramSize);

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
