#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_020713c8(s32);
s32 func_02071304(s32, s32, s32, s32);
s32 func_02065d78(M2C_UNK, void *);
s32 func_0208120c();
M2C_UNK func_02081220(s32);
s32 func_020658ac(void);
s32 func_02120060(s32, s32);
s32 func_0211fee4(s32, s32);
s32 func_0211fe88(s32, s32);
s32 func_0211fe30(s32, s32);
s32 func_0211ffb8(s32);
s32 func_0212071c(void);
s32 func_021206f0(void);
s32 func_02120648(void);
s32 func_0211fdac(void);
void func_0211f2f0(u16 arg0);
u16 func_0211f4ec(u16 arg0);
s32 func_02120168(void);
u16 func_0211f444(void);
s32 func_0211f9c8(s32 arg0, s32 arg1);
s32 func_0211fd88(s32 arg0, s32 arg1);
void func_021204e4(s32 arg0);
void func_0212061c(void);
u8 func_02120800(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_02071304(0x438, func_020713c8(((Obj *) data_02157b60)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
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
