/* compiler: 1.2/base */
/* func_ov021_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

extern void func_ov021_0215c274(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_ov021_0215bf70(void);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_0206bed8(u32 a, s32 b, u32 c);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern void func_02003b20(void *a, void *b);
extern u64 func_020042f0(void);
extern void func_020b3040(u64 a);
extern void func_02006914(void);
extern void func_ov021_0215bf44(void);

u32 func_ov021_0215be60(void) {
    s32 bVar1;
    s32 iVar4;
    u32 puVar5;
    Unk1 *q;
    u64 uVar6;

    bVar1 = 1;
    func_ov021_0215c274();
    func_02003e68(0x1e);
    do {
        func_020041ac();
        func_ov021_0215bf70();
        iVar4 = func_02003a80();
        if (iVar4 != 0 && (u16) (data_0214f700 & 8) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        q      = (Unk1 *) (((Obj *) data_ov021_0215c500)->unk_08);
        puVar5 = (u32) (*(u16 *) (u8 *) q) << 3;
        func_0206bed8(q->unk_04, 0, puVar5);
        func_02003f6c();
    } while (bVar1 != 0);
    func_02003d70(0x3c);
    func_02003b20(func_ov021_0215bf70, func_ov021_0215bf44);
    data_ov021_0215c500 = 0;
    uVar6               = func_020042f0();
    func_020b3040(uVar6);
    func_02006914();
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        *(vu16 *) 0x04000304 |= 0x8000;
    }
    return 0;
}
