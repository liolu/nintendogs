#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_020c2228(u8 *);
void func_0205e950(void *, s32, const void *, s32, s32);
s32 func_0207e718(void *);
void func_020ab43c(void);
void func_020b3688(s32 a0, s32 a1, s32 a2);
void func_020b3794(s32 a0);
s32 func_020b86c0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ab3cc(void);
void func_020af728(M2C_UNK);
void func_020aea70(M2C_UNK, M2C_UNK);
s32 func_020b5024(s32 arg0, u8 *arg1) {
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
        result = func_020c2228(arg1);
    } else if (((Obj *) data_021538b4)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_021538b4)[i][2];
            if (v == arg0) {
                func_0205e950(buf, 0x40, data_0213cc60, data_0213cc38[i], (s32) arg1);
                r = func_0207e718(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
