#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_0208c36c(u8 *);
void func_0205f050(void *, s32, const void *, s32, s32);
s32 func_0207e5f0(void *);
void func_02104534(void);
void func_0210cfbc(s32 a0, s32 a1, s32 a2);
void func_0210d0cc(s32 a0);
s32 func_021121f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021044c4(void);
void func_02108e6c(M2C_UNK);
void func_02108180(M2C_UNK, M2C_UNK);
s32 func_0210e9b4(s32 arg0, u8 *arg1) {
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
        result = func_0208c36c(arg1);
    } else if (((Obj *) data_0215be1c)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_0215be1c)[i][2];
            if (v == arg0) {
                func_0205f050(buf, 0x40, data_0214863c, data_02148614[i], (s32) arg1);
                r = func_0207e5f0(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
