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
s32 func_02120058(s32, s32);
s32 func_0211fedc(s32, s32);
s32 func_0211fe80(s32, s32);
s32 func_0211fe28(s32, s32);
s32 func_0211ffb0(s32);
s32 func_02120714(void);
s32 func_021206e8(void);
s32 func_02120640(void);
s32 func_0211fda4(void);
void func_0211f2e8(u16 arg0);
u16 func_0211f4e4(u16 arg0);
s32 func_02120160(void);
u16 func_0211f43c(void);
s32 func_0211f9c0(s32 arg0, s32 arg1);
s32 func_0211fd80(s32 arg0, s32 arg1);
void func_021204dc(s32 arg0);
void func_02120614(void);
s32 func_020713c8(s32);
s32 func_02071304(s32, s32, s32, s32);
s32 func_0211fd48(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_02156104 = 0;
        data_02156100 = 2;
        return 1;
    }
    return 0;
}
