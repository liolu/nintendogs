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

extern void func_ov021_0215f314(void);
extern void func_02086f2c(s32 a);
extern void func_02087270(void);
extern void func_ov021_0215f010(void);
extern s32 func_02086b44(void);
extern void func_020870e8(void);
extern void func_02066f38(u32 a, s32 b, u32 c);
extern void func_02087030(void);
extern void func_02086e34(s32 a);
extern void func_02086be4(void *a, void *b);
extern u64 func_020873b4(void);
extern void func_0208ce94(u64 a);
extern void func_020899d8(void);
extern void func_ov021_0215efe4(void);

u32 func_ov021_0215ef00(void) {
    s32 bVar1;
    s32 iVar4;
    u32 puVar5;
    Unk1 *q;
    u64 uVar6;

    bVar1 = 1;
    func_ov021_0215f314();
    func_02086f2c(0x1e);
    do {
        func_02087270();
        func_ov021_0215f010();
        iVar4 = func_02086b44();
        if (iVar4 != 0 && (u16) (data_0215ae48 & 8) != 0) {
            bVar1 = 0;
        }
        func_020870e8();
        q      = (Unk1 *) (((Obj *) data_ov021_0215f5a0)->unk_08);
        puVar5 = (u32) (*(u16 *) (u8 *) q) << 3;
        func_02066f38(q->unk_04, 0, puVar5);
        func_02087030();
    } while (bVar1 != 0);
    func_02086e34(0x3c);
    func_02086be4(func_ov021_0215f010, func_ov021_0215efe4);
    data_ov021_0215f5a0 = 0;
    uVar6               = func_020873b4();
    func_0208ce94(uVar6);
    func_020899d8();
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        *(vu16 *) 0x04000304 |= 0x8000;
    }
    return 0;
}
