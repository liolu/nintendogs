#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_0207038c(s32);
s32 func_020702c8(s32, s32, s32, s32);
s32 func_02064d08(M2C_UNK, void *);
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064838(void);
s32 func_020abb0c(s32, s32);
s32 func_020ab990(s32, s32);
s32 func_020ab92c(s32, s32);
s32 func_020ab8cc(s32, s32);
s32 func_020aba64(s32);
s32 func_020ac1c8(void);
s32 func_020ac19c(void);
s32 func_020ac0f4(void);
s32 func_020ab840(void);
void func_020aacf8(u16 arg0);
u16 func_020aaef4(u16 arg0);
s32 func_020abc14(void);
u16 func_020aae4c(void);
s32 func_020ab428(s32 arg0, s32 arg1);
s32 func_020ab81c(s32 arg0, s32 arg1);
void func_020abf90(s32 arg0);
void func_020ac0c8(void);
u8 func_020ac2ac(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_020702c8(0x438, func_0207038c(((Obj *) data_021588a0)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_021588a0)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_0207038c(((Obj *) data_021588a0)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
