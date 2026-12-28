#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03[0xd];
    u32 unk_10;
    u32 unk_14;
} Obj;
s32 func_020703e0(void);
s32 func_0206f188(u32, u32);
s32 func_0207052c(void);
s32 func_0206f530(s32, s32, s32, s32, s32, s32, s32);
s32 func_0206e454(char *base, s32 idx, s32 c) {
    s32 r  = 0;
    Obj *e = (Obj *) (base + 0x1d4 + idx * 0x68);
    s32 flag;

    if (*(u8 *) (char *) e == 2) {
        flag = func_020703e0() == 0 ? 0xFFFF : 1;
        if (e->unk_01 == 6) {
            s32 v1 = func_0206f188(e->unk_10, e->unk_14);
            if (v1 != 0) {
                s32 v2 = func_0207052c();

                r                  = func_0206f530(c, flag, e->unk_02, e->unk_10, e->unk_14, v1, v2);
                *(u8 *) (char *) e = 1;
            }
        }
    }
    return r;
}
