/* compiler: 1.2/base */
/* func_ov021_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

extern u8 *data_ov021_0215a740;
extern u16 data_0214d5fc;
extern void func_ov021_0215a4b4(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_ov021_0215a1b0(void);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_0206bb1c(u32 a, s32 b, u32 c);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(void *a, void *b);
extern u64 func_02004270(void);
extern void func_020c7740(u64 a);
extern void func_02006894(void);
extern void func_ov021_0215a184(void);

u32 func_ov021_0215a0a0(void) {
    s32 bVar1;
    s32 iVar4;
    u32 puVar5;
    Unk1 *q;
    u64 uVar6;

    bVar1 = 1;
    func_ov021_0215a4b4();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov021_0215a1b0();
        iVar4 = func_02003a00();
        if (iVar4 != 0 && (u16) (data_0214d5fc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        q      = (Unk1 *) (((Obj *) data_ov021_0215a740)->unk_08);
        puVar5 = (u32) (*(u16 *) (u8 *) q) << 3;
        func_0206bb1c(q->unk_04, 0, puVar5);
        func_02003eec();
    } while (bVar1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov021_0215a1b0, func_ov021_0215a184);
    data_ov021_0215a740 = 0;
    uVar6               = func_02004270();
    func_020c7740(uVar6);
    func_02006894();
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        *(vu16 *) 0x04000304 |= 0x8000;
    }
    return 0;
}
