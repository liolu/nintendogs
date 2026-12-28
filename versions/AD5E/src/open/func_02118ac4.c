#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_0210e848(void);
void func_021170cc(s32 a0, s32 a1, s32 a2);
void func_021171dc(s32 a0);
s32 func_0211c1a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210e7d8(void);
void func_02112ffc(M2C_UNK);
void func_02112310(M2C_UNK, M2C_UNK);
s32 func_02118ac4(s32 arg0, u8 *arg1) {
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
        result = func_020c7790(arg1);
    } else if (((Obj *) data_0215a07c)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_0215a07c)[i][2];
            if (v == arg0) {
                func_0205ece8(buf, 0x40, data_02148358, data_02148330[i], (s32) arg1);
                r = func_0207e0d0(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
