#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_0206b3ec(s32);
s32 func_0206b328(s32, s32, s32, s32);
s32 func_0205fd68(M2C_UNK, void *);
s32 func_0207c414();
M2C_UNK func_0207c428(s32);
s32 func_0205f898(void);
s32 func_020d7c70(s32, s32);
s32 func_020d7af4(s32, s32);
s32 func_020d7a90(s32, s32);
s32 func_020d7a30(s32, s32);
s32 func_020d7bc8(s32);
s32 func_020d832c(void);
s32 func_020d8300(void);
s32 func_020d8258(void);
s32 func_020d79a4(void);
void func_020d6e5c(u16 arg0);
u16 func_020d7058(u16 arg0);
s32 func_020d7d78(void);
u16 func_020d6fb0(void);
s32 func_020d758c(s32 arg0, s32 arg1);
s32 func_020d7980(s32 arg0, s32 arg1);
void func_020d80f4(s32 arg0);
void func_020d822c(void);
u8 func_020d8410(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_0206b328(0x438, func_0206b3ec(((Obj *) data_0215db40)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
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
