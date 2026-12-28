#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_020703b8(s32);
s32 func_020702f4(s32, s32, s32, s32);
s32 func_02064ca0(M2C_UNK, void *);
s32 func_0208112c();
M2C_UNK func_02081140(s32);
s32 func_020647d0(void);
s32 func_020d6c24(s32, s32);
s32 func_020d6aa8(s32, s32);
s32 func_020d6a44(s32, s32);
s32 func_020d69e4(s32, s32);
s32 func_020d6b7c(s32);
s32 func_020d72e0(void);
s32 func_020d72b4(void);
s32 func_020d720c(void);
s32 func_020d6958(void);
void func_020d5e10(u16 arg0);
u16 func_020d600c(u16 arg0);
s32 func_020d6d2c(void);
u16 func_020d5f64(void);
s32 func_020d6540(s32 arg0, s32 arg1);
s32 func_020d6934(s32 arg0, s32 arg1);
void func_020d70a8(s32 arg0);
void func_020d71e0(void);
u8 func_020d73c4(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_020702f4(0x438, func_020703b8(((Obj *) data_0215aba0)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_0215aba0)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_020703b8(((Obj *) data_0215aba0)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
