#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_0206fbc8(s32);
s32 func_0206fb04(s32, s32, s32, s32);
s32 func_02064ca0(M2C_UNK, void *);
s32 func_02080b08();
M2C_UNK func_02080b1c(s32);
s32 func_020647d0(void);
s32 func_020d6bb8(s32, s32);
s32 func_020d6a3c(s32, s32);
s32 func_020d69d8(s32, s32);
s32 func_020d6978(s32, s32);
s32 func_020d6b10(s32);
s32 func_020d7274(void);
s32 func_020d7248(void);
s32 func_020d71a0(void);
s32 func_020d68ec(void);
void func_020d5da4(u16 arg0);
u16 func_020d5fa0(u16 arg0);
s32 func_020d6cc0(void);
u16 func_020d5ef8(void);
s32 func_020d64d4(s32 arg0, s32 arg1);
s32 func_020d68c8(s32 arg0, s32 arg1);
void func_020d703c(s32 arg0);
void func_020d7174(void);
u8 func_020d7358(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_0206fb04(0x438, func_0206fbc8(((Obj *) data_0215ad40)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_0215ad40)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_0206fbc8(((Obj *) data_0215ad40)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
