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
extern void func_02003df8(s32 a);
extern void func_0200413c(void);
extern void func_ov021_0215bf70(void);
extern s32 func_02003a10(void);
extern void func_02003fb4(void);
extern void func_0206bf04(u32 a, s32 b, u32 c);
extern void func_02003efc(void);
extern void func_02003d00(s32 a);
extern void func_02003ab0(void *a, void *b);
extern u64 func_02004280(void);
extern void func_0208c31c(u64 a);
extern void func_020068a4(void);
extern void func_ov021_0215bf44(void);

u32 func_ov021_0215be60(void) {
    s32 bVar1;
    s32 iVar4;
    u32 puVar5;
    Unk1 *q;
    u64 uVar6;

    bVar1 = 1;
    func_ov021_0215c274();
    func_02003df8(0x1e);
    do {
        func_0200413c();
        func_ov021_0215bf70();
        iVar4 = func_02003a10();
        if (iVar4 != 0 && (u16) (data_0214eefc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fb4();
        q      = (Unk1 *) (((Obj *) data_ov021_0215c500)->unk_08);
        puVar5 = (u32) (*(u16 *) (u8 *) q) << 3;
        func_0206bf04(q->unk_04, 0, puVar5);
        func_02003efc();
    } while (bVar1 != 0);
    func_02003d00(0x3c);
    func_02003ab0(func_ov021_0215bf70, func_ov021_0215bf44);
    data_ov021_0215c500 = 0;
    uVar6               = func_02004280();
    func_0208c31c(uVar6);
    func_020068a4();
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        *(vu16 *) 0x04000304 |= 0x8000;
    }
    return 0;
}
