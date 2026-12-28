#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_02089fd8(u8 *);
void func_0205ebd4(void *, s32, const void *, s32, s32);
s32 func_0207d86c(void *);
void func_020e14ec(void);
void func_020e982c(s32 a0, s32 a1, s32 a2);
void func_020e9934(s32 a0);
s32 func_020ee9e0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e147c(void);
void func_020e57f0(M2C_UNK);
void func_020e4b38(M2C_UNK, M2C_UNK);
s32 func_020eb1dc(s32 arg0, u8 *arg1) {
    s8 buf[0x40];
    s32 result;
    s32 i;
    s32 r;
    s32 v;

    result = 0;
    if (arg1[0] == 0) {
        return 0;
    }
    if (arg0 == 0) {
        result = func_02089fd8(arg1);
    } else if (((Obj *) data_02154ab4)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_02154ab4)[i][2];
            if (v == arg0) {
                func_0205ebd4(buf, 0x40, data_02142e54, data_02142e2c[i], (s32) arg1);
                r = func_0207d86c(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
