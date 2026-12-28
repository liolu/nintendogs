#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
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
s32 func_020713c8(s32);
s32 func_02071304(s32, s32, s32, s32);
s32 func_0211fd50(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_02156104 = 0;
        data_02156100 = 2;
        return 1;
    }
    return 0;
}
