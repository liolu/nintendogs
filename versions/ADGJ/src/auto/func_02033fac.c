/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xe8];
    u16 unk_e8;
    u8 pad_ea[0x176];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
    u8 pad_26c[0x38];
    s32 unk_2a4;
} Obj;

typedef struct {
    s32 f[3];
} Blk3;

void func_0200e55c(s32, s32, s32, s32);
s32 func_02013804(s32, s32);
s32 func_02033fac(s32 arg0) {
    s32 c;
    s32 b;
    s32 a;
    s32 sum;
    s32 n;
    s32 *seed;
    u16 r;

    *(Blk3 *) (arg0 + 0x260) = *(Blk3 *) (arg0 + 0x3a8);
    a                        = ((Obj *) arg0)->unk_264;
    b                        = ((Obj *) arg0)->unk_260;
    if (a <= 0) {
        a = -a;
    }
    if (b <= 0) {
        b = -b;
    }
    c   = ((Obj *) arg0)->unk_268;
    sum = b + a;
    if (c <= 0) {
        c = -c;
    }
    c = c + sum;
    func_0200e55c(0x2A, 2, c, arg0 + 0x2c4);
    if (((Obj *) arg0)->unk_2a4 > 0x400) {
        ((Obj *) arg0)->unk_260 = ((Obj *) arg0)->unk_260 >> 2;
        ((Obj *) arg0)->unk_264 = ((Obj *) arg0)->unk_264 + 0x400;
        ((Obj *) arg0)->unk_268 = ((Obj *) arg0)->unk_268 >> 2;
        seed                    = data_0214a674;
        n                       = *seed * 0x10DCD + 1;
        r                       = (u16) ((u32) (u16) n * 2 >> 16);
        *seed                   = n;
        switch (r) {
            case 0:
                ((Obj *) arg0)->unk_e8 = 0x430;
                return 1;
            case 1:
                ((Obj *) arg0)->unk_e8 = 0x431;
                return 1;
        }
    } else {
        if (func_02013804(arg0 + 0x260, arg0 + 0x18C) != 0) {
            ((Obj *) arg0)->unk_e8 = 0x433;
            return 1;
        }
        ((Obj *) arg0)->unk_e8 = 0x434;
        return 1;
    }
    return 0;
}
