#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
} Obj;
s32 func_020fc384(u8 *);
void func_0208e568(void *, s32, const void *, s32, s32);
s32 func_020ae38c(void *);
void func_020e5e24(void);
void func_020edc94(s32 a0, s32 a1, s32 a2);
void func_020edda0(s32 a0);
s32 func_020f2c50(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e5db4(void);
void func_020e9d68(M2C_UNK);
void func_020e9120(M2C_UNK, M2C_UNK);
s32 func_020ef630(s32 arg0, u8 *arg1) {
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
        result = func_020fc384(arg1);
    } else if (((Obj *) data_0215565c)->unk_00 != 0) {
        for (i = result; i < 0xA; i++) {
            v = ((s32(*)[4]) data_0215565c)[i][2];
            if (v == arg0) {
                func_0208e568(buf, 0x40, data_0213f048, data_0213f020[i], (s32) arg1);
                r = func_020ae38c(buf);
                if (r != 0) {
                    return r;
                }
            }
        }
    }
    return result;
}
