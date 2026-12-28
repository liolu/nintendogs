#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_0206b3ec(s32);
s32 func_0206b328(s32, s32, s32, s32);
s32 func_020d63d0(void);
void func_0206aa48(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206a9c0(s32 arg0, s32 arg1);
s32 func_020d6350(void);
s32 func_020d6364(void);
u8 func_020d84c4(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_0206b328(0x438, func_0206b3ec(((Obj *) data_0215db40)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count++;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_0215db40)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_0206b3ec(((Obj *) data_0215db40)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
