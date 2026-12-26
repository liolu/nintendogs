/* compiler: 1.2/base */
/* func_020b2320 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a044;
extern u8 *data_0215a064;
extern u8 *data_0215a04c;

s32 func_02003a00(void);
void func_020e1fb8(void);
s32 func_020e2050(void);
void func_020e1ffc(void);
void func_0208df98(u32 a);
void func_0208f1fc(u32 a, u32 b, u32 c);
void func_0208f350(u32 a);
void func_0211e4f0(void);
s32 func_020e18d0(void);
s32 func_01ffdb08(s32 a);
u32 func_0202816c(s32 a);
void func_020d00dc(u32 a, u32 b, u32 c);
void func_02028174(s32 a);
void func_0211bb98(s32 a, s32 b, s32 c);
void func_02119aa8(u8 *a, s32 b);
void func_020e1ee0(void);
void func_020e1f38(void);
s16 func_ov006_021600ec(void);

typedef struct {
    u8 pad[6];
    s16 v;
    u8 pad2[2];
} Ent;
typedef struct {
    u8 pad[0x18];
    Ent ent[4];
} Obj;

void func_0211b824(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;

    switch (*(u16 *) (param_1 + 4)) {
        case 0:
            *(s16 *) (param_1 + 4) = 0x700;
            *(s16 *) (param_1 + 6) = 0;
            {
                Obj *o = *(Obj **) (param_1 + 0x1c);
                s16 i;
                s16 t;
                Ent *e;

                if (o == NULL) {
                    return;
                }
                t = func_ov006_021600ec() * 60;
                for (i = 0; i < 4; i++) {
                    e = &o->ent[i];
                    if (i > 0) {
                        e->v += t;
                    }
                }
            }
            return;
        case 0x700:
            iVar4 = func_02003a00();
            if (iVar4 == 0) {
                return;
            }
            if (*(s16 *) data_0215a044 == 0) {
                *(s16 *) (param_1 + 4) = 0x706;
                func_020e1fb8();
            } else {
                *(s16 *) (param_1 + 4) = 0x701;
            }
            *(s16 *) (param_1 + 6) = 0;
            return;
        case 0x701:
            iVar4 = func_020e2050();
            if (iVar4 == 0) {
                return;
            }
            *(s16 *) (param_1 + 4) = 0x702;
            *(s16 *) (param_1 + 6) = 0;
            func_020e1ffc();
            func_0208df98(120);
            func_0208f1fc(0, 0x28, 0x78);
            return;
        case 0x702:
            *(s16 *) (param_1 + 8) = *(s16 *) (param_1 + 8) - 1;
            if (*(s16 *) (param_1 + 8) > 0) {
                return;
            }
            *(s16 *) (param_1 + 4) = 0x703;
            *(s16 *) (param_1 + 6) = 0;
            func_0208f350(5);
            *(u32 *) (data_0215a064 + 0x20) = *(u32 *) (data_0215a064 + 0x20) | 1;
            *(u32 *) (data_0215a064 + 0x20) = *(u32 *) (data_0215a064 + 0x20) | 2;
            func_0211e4f0();
            return;
        case 0x703:
            if (*(s16 *) (data_0215a064 + 0x6a) == 0) {
                return;
            }
            *(s16 *) (param_1 + 4) = 0x704;
            *(s16 *) (param_1 + 6) = 0;
            func_0208df98(60);
            *(u32 *) (data_0215a064 + 0x20) = *(u32 *) (data_0215a064 + 0x20) & 0xfffffffe;
            *(u32 *) (data_0215a064 + 0x20) = *(u32 *) (data_0215a064 + 0x20) & 0xfffffffd;
            return;
        case 0x706:
            if (*(s16 *) (data_0215a064 + 0x100) == 0) {
                return;
            }
            iVar4 = func_01ffdb08(*(s16 *) (data_0215a04c + 0xe));
            iVar3 = func_0202816c(iVar4);
            if (*(s16 *) (iVar3 + 0x6a) == 0) {
                func_020d00dc(iVar3, 1, 1);
                func_02028174(iVar4);
            }
            *(s16 *) (param_1 + 4)   = 1;
            *(u32 *) (param_1 + 0xc) = 1;
            return;
        case 0x705:
            goto L705;
        case 0x704:
            break;
        default:
            goto FIN;
    }
    *(s16 *) (param_1 + 6) = *(s16 *) (param_1 + 6) + 1;
    if (*(s16 *) (param_1 + 6) < 0x3c) {
        return;
    }
    func_0211bb98(*(s32 *) (param_1 + 0x1c), *(s16 *) (data_0215a064 + 100), *(s16 *) (data_0215a064 + 0x68));
    func_02119aa8(param_1, *(s32 *) (param_1 + 0x1c));
    *(s16 *) (param_1 + 4) = 0x705;
    *(s16 *) (param_1 + 6) = 0;
    if (*(s16 *) (data_0215a064 + 0x6a) == 1) {
        func_020e1ee0();
        return;
    }
    func_020e1f38();
    return;
L705:
    iVar4 = func_020e18d0();
    if (iVar4 != 0) {
        *(s16 *) (param_1 + 4)   = 1;
        *(u32 *) (param_1 + 0xc) = 1;
    }
FIN:
    return;
}
