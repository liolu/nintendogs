#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_020713c8(s32);
s32 func_02071304(s32, s32, s32, s32);
s32 func_0211e8ec(void);
void func_02070a24(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0207099c(s32 arg0, s32 arg1);
s32 func_0211e86c(void);
s32 func_0211e880(void);
u8 func_021208ac(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_02071304(0x438, func_020713c8(((Obj *) data_02157b60)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count++;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_02157b60)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_020713c8(((Obj *) data_02157b60)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
