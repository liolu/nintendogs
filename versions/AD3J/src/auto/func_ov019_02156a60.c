/* compiler: 1.2/base */
/* func_ov019_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_ov019_02156e74(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_ov019_02156b70(void);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_0209cb2c(u32 a, s32 b, u32 c);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(void *a, void *b);
extern u64 func_0200420c(void);
extern void func_020fc330(u64 a);
extern void func_02006830(void);
extern void func_ov019_02156b44(void);

u32 func_ov019_02156a60(void) {
    s32 bVar1;
    s32 iVar4;
    u32 puVar5;
    Unk1 *q;
    u64 uVar6;

    bVar1 = 1;
    func_ov019_02156e74();
    func_02003d84(0x1e);
    do {
        func_020040c8();
        func_ov019_02156b70();
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (data_02149e3c & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        q      = (Unk1 *) (((Obj *) data_ov019_02157100)->unk_08);
        puVar5 = (u32) (*(u16 *) (u8 *) q) << 3;
        func_0209cb2c(q->unk_04, 0, puVar5);
        func_02003e88();
    } while (bVar1 != 0);
    func_02003c8c(0x3c);
    func_02003a3c(func_ov019_02156b70, func_ov019_02156b44);
    data_ov019_02157100 = 0;
    uVar6               = func_0200420c();
    func_020fc330(uVar6);
    func_02006830();
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        *(vu16 *) 0x04000304 |= 0x8000;
    }
    return 0;
}
