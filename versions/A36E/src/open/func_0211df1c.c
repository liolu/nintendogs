#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_0206f624(s32);
s32 func_0206f560(s32, s32, s32, s32);
s32 func_020646fc(M2C_UNK, void *);
s32 func_02080448();
M2C_UNK func_0208045c(s32);
s32 func_0206422c(void);
s32 func_0211d77c(s32, s32);
s32 func_0211d600(s32, s32);
s32 func_0211d5a4(s32, s32);
s32 func_0211d54c(s32, s32);
s32 func_0211d6d4(s32);
s32 func_0211de38(void);
s32 func_0211de0c(void);
s32 func_0211dd64(void);
s32 func_0211d4c8(void);
void func_0211ca0c(u16 arg0);
u16 func_0211cc08(u16 arg0);
s32 func_0211d884(void);
u16 func_0211cb60(void);
s32 func_0211d0e4(s32 arg0, s32 arg1);
s32 func_0211d4a4(s32 arg0, s32 arg1);
void func_0211dc00(s32 arg0);
void func_0211dd38(void);
u8 func_0211df1c(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_0206f560(0x438, func_0206f624(((Obj *) data_021563c0)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_021563c0)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_0206f624(((Obj *) data_021563c0)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
