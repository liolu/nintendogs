#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_020b3090(u8 *);
void func_0205f0c0(void *, s32, const void *, s32, s32);
s32 func_0207e638(void *);
void func_020e0f50(void);
void func_020e9f20(s32 a0, s32 a1, s32 a2);
void func_020ea03c(s32 a0);
s32 func_020ef1bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e0ee0(void);
void func_020e5890(M2C_UNK);
void func_020e4ba4(M2C_UNK, M2C_UNK);
s32 func_020eb9b4(s32 arg0, u8 *arg1) {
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
        result = func_020b3090(arg1);
    } else if (((Obj *) data_0215ba28)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_0215ba28)[i][2];
            if (v == arg0) {
                func_0205f0c0(buf, 0x40, data_02145eb8, data_02145e90[i], (s32) arg1);
                r = func_0207e638(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
