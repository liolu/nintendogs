#include "m2c.h"
#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
extern void *data_02159fe4;
extern s32 data_02145278[];
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_020ddc48(void);
void func_020e64cc(s32 a0, s32 a1, s32 a2);
void func_020e65dc(s32 a0);
s32 func_020eb5a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ddbd8(void);
void func_020e23fc(M2C_UNK);
void func_020e1710(M2C_UNK, M2C_UNK);
s32 func_020e7ec4(s32 arg0, u8 *arg1) {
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
    } else if (((Obj *) data_02159fe4)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_02159fe4)[i][2];
            if (v == arg0) {
                func_0205ece8(buf, 0x40, data_021452a0, data_02145278[i], (s32) arg1);
                r = func_0207e0d0(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
