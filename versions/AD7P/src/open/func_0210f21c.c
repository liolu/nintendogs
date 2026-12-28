#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_0208c508(u8 *);
void func_0205f0c0(void *, s32, const void *, s32, s32);
s32 func_0207e638(void *);
void func_021047b8(void);
void func_0210d788(s32 a0, s32 a1, s32 a2);
void func_0210d8a4(s32 a0);
s32 func_02112a24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02104748(void);
void func_021090f8(M2C_UNK);
void func_0210840c(M2C_UNK, M2C_UNK);
s32 func_0210f21c(s32 arg0, u8 *arg1) {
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
        result = func_0208c508(arg1);
    } else if (((Obj *) data_0215beec)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_0215beec)[i][2];
            if (v == arg0) {
                func_0205f0c0(buf, 0x40, data_02148f2c, data_02148f04[i], (s32) arg1);
                r = func_0207e638(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
