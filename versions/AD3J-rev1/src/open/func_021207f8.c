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
u8 func_021207f8(u8 arg0) {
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
