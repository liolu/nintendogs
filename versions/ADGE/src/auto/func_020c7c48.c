/* compiler: 1.2/base */
/* func_0208cc2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
    s32 unk_70;
    s32 unk_74;
    u8 unk_78[0x2];
    u16 unk_7a;
    u8 unk_7c[0x4];
    s32 unk_80;
    u8 unk_84[0x4];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    s32 unk_94;
    u8 unk_98[0x2a];
    s16 unk_c2;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern u32 func_020caa6c(int a, int b, int c);
extern void func_020ca4f4(int a, int b);
extern void func_020ca4b8(int a, int b);
extern void func_020c7e18(u8 *p);
extern void func_02087f84(u8 *q, u32 f);
extern void func_0207dd68(int a, int b);
extern void func_0207ddc4(int a, int b);

void func_020c7c48(Unk2 *param_1) {
    s32 iVar6;
    Obj *e;
    Unk1 *q;
    u32 fA;
    u32 fB;

    e     = (Obj *) ((u8 *) param_1 + 0xc0);
    iVar6 = 0;
    do {
        if (e->unk_02 == 1) {
            q  = (Unk1 *) ((u8 *) (*(s32 *) ((u8 *) e + ((*(u16 *) (u8 *) e ^ 1) * 4) + 4) + 0x5000));
            fA = (*(u32 *) ((u8 *) q + 0xc) & 1) != 0;
            if (fA == 0) {
                fB = (q->unk_0c & 0x10) != 0;
                if (fB != 0) {
                    func_02087f84((u8 *) q, fB);
                }
                e->unk_02 = 2;
            }
        }
        iVar6 = (s16) (iVar6 + 1);
        e     = (Obj *) ((u8 *) e + 12);
    } while (iVar6 < 6);
    switch (*(s16 *) (u8 *) param_1) {
        case 0:
            break;
        case 1:
            func_020c7e18((u8 *) param_1);
            return;
        case 2:
            if (param_1->unk_c2 == 2) {
                *(s16 *) (u8 *) param_1 = 3;
            }
            return;
        case 3:
            *(s16 *) (u8 *) param_1 = 4;
            param_1->unk_94 =
                func_020caa6c(param_1->unk_70, param_1->unk_80, (int) ((u8 *) param_1 + 0x98));
            func_020ca4f4((int) ((u8 *) param_1 + 0x48), param_1->unk_94);
            if (param_1->unk_74 == 0) {
                return;
            }
            ((void (*)(int, int)) param_1->unk_74)((int) (u8 *) param_1, 0);
            return;
        case 4:
            break;
        case 5:
            *(s16 *) (u8 *) param_1 = 0;
            if (param_1->unk_74 != 0) {
                ((void (*)(int, int)) param_1->unk_74)((int) (u8 *) param_1, 1);
            }
            func_020ca4b8((int) ((u8 *) param_1 + 0x48), param_1->unk_94);
            param_1->unk_94 = 0;
            param_1->unk_88 = 0;
            param_1->unk_8c = 0;
            param_1->unk_90 = 0;
            param_1->unk_7a  = 0xffff;
            if (param_1->unk_6c != param_1->unk_70) {
                func_0207dd68(param_1->unk_70, 0x44464357);
            }
            func_0207dd68(param_1->unk_6c, 0x4446434d);
            if (param_1->unk_6c != param_1->unk_70) {
                func_0207ddc4(param_1->unk_70, 0x44464357);
            }
            func_0207ddc4(param_1->unk_6c, 0x4446434d);
            break;
    }
}
