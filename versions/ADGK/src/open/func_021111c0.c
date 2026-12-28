#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_0208cee4(u8 *);
void func_0205a120(void *, s32, const void *, s32, s32);
s32 func_02079698(void *);
void func_02105224(void);
void func_020e64cc_usa(s32 a0, s32 a1, s32 a2);
void func_020e65dc_usa(s32 a0);
s32 func_0211486c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021051b4(void);
void func_02109b4c(M2C_UNK);
void func_02108e60(M2C_UNK, M2C_UNK);
s32 func_021111c0(s32 arg0, u8 *arg1) {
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
        result = func_0208cee4(arg1);
    } else if (((Obj *) data_0215eeb8)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_0215eeb8)[i][2];
            if (v == arg0) {
                func_0205a120(buf, 0x40, data_0214ab44, data_0214ab1c[i], (s32) arg1);
                r = func_02079698(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
