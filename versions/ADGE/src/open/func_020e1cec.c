#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s16 unk_14;
    u8 unk_16[0x6];
    s32 unk_1c;
    s32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1c50];
    s32 unk_1d0c;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x1c70];
    s32 unk_1d1c;
} Obj;
extern void *data_02159e70;
extern char *data_02159fc4;
void func_020e3e2c(s32);
void func_020dd9e4(void);
void func_020e3878(s32);
s32 func_020d63cc(s32, s32, s32, s32);
void func_020e1cec(s32 *arg0, s32 arg1) {
    Unk1 *p;
    s32 tmp;
    Unk2 *base;

    if (((Obj *) data_02159e70)->unk_a8 == 6 && *(s32 *) data_02159fc4 != 9) {
        func_020e3e2c(9);
    }
    ((Obj *) data_02159e70)->unk_1d1c = 8;
    func_020e3878(arg1);
    func_020e3e2c(9);
    p = (Unk1 *) data_02159e70;
    if (p->unk_b8 == 2) {
        p->unk_1d0c = 1;
        tmp                         = p->unk_1d0c;
        base                        = (Unk2 *) ((char *) (s32 *) p + 0x1D0C);
        if (tmp != 4) {
            base->unk_04 = tmp;
        }
    }
    func_020dd9e4();
    base                         = (Unk2 *) (data_02159fc4 + 0x160);
    base->unk_00    = 1;
    base->unk_04    = arg0[0];
    base->unk_08    = arg0[0];
    base->unk_0c  = arg0[1];
    base->unk_10 = arg0[2];
    base->unk_14 = arg1;
    if (arg1 == 2) {
        base->unk_1c = func_020d63cc(0, 0, 0x1AF4, 0);
    } else {
        base->unk_1c = func_020d63cc(0, 0, 0x1AF5, 0);
    }
    base->unk_20 = 1;
}
