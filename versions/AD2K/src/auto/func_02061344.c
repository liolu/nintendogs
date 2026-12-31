/* compiler: 1.2/base */
/* CARDi_TryReadCardDma from https://github.com/pret/pokediamond arm9/lib/NitroSDK/src/CARD_rom.c */
#include "ctx.h"

typedef struct {
    u32 unk_00;
    u32 ctrl;
} CARDRomStat;

typedef struct {
    u8 unk_00[0x1c];
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
} CARDiCommon;

extern CARDiCommon data_02152ec0;
extern u8 func_01ff8000[];

extern u32 func_0207bed4(void);
extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 state);
extern void func_0207b9fc(void *start, u32 size);
extern void func_0207b9b0(void *start, u32 size);
extern void func_0207b994(void *start, u32 size);
extern void func_0207b9f0(void);
extern void func_0207a518(u32 mask, void (*handler)(void));
extern u32 func_0207a30c(u32 mask);
extern u32 func_0207a388(u32 mask);
extern void func_020614a0(void);
extern void func_02061578(void);

static inline BOOL CARDi_IsInTcm(u32 dst, u32 len) {
    const u32 itcm = (u32) func_01ff8000;
    const u32 dtcm = func_0207bed4();
    return ((dst + len > itcm) && (dst < 0x02000000)) || ((dtcm < dst + len) && (dtcm + 0x4000 > dst));
}

static inline u32 CARDi_GetRomFlag(u32 flag) {
    const u32 ctrl = *(vu32 *) 0x027ffe60;
    return (ctrl & ~0x07000000) | flag | 0x80000000;
}

BOOL func_02061344(CARDRomStat *stat) {
    CARDiCommon *const c = &data_02152ec0;
    const u32 dst        = c->dst;
    u32 len              = c->len;
    const BOOL is_async  = !(dst & 3) && (c->dma <= 3) && !CARDi_IsInTcm(dst, len) && !((c->src | len) & 0x1ff) && (len > 0);

    stat->ctrl = CARDi_GetRomFlag(0x21000000);
    if (is_async) {
        u32 bak_psr = func_0207c414();
        func_0207b9fc((void *) dst, len);
        {
            u32 pos = dst;
            u32 mod = dst & 31;
            if (mod) {
                pos -= mod;
                func_0207b9b0((void *) pos, 32);
                func_0207b9b0((void *) (pos + len), 32);
                len += 32;
            }
            func_0207b994((void *) pos, len);
            func_0207b9f0();
        }
        func_0207a518(0x80000, func_020614a0);
        (void) func_0207a30c(0x80000);
        (void) func_0207a388(0x80000);
        (void) func_0207c428(bak_psr);
        func_02061578();
    }
    return is_async;
}
