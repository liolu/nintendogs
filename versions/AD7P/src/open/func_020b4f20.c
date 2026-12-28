#include "m2c.h"

#include "globals.h"

extern u8 data_02142d94[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
extern s32 func_01ffdb08(s32 arg0);
extern void *func_020281ec(void);
extern void *func_02028170(void);
extern s32 func_0208fbb4(void *arg0, s32 arg1);
s32 func_020b4f20(s32 arg0, s32 arg1) {
    s32 r = (s32) data_02142d94;

    switch (arg0) {
        case 0x30002:
            if (arg1 == 0 && func_01ffdb08(((Obj *) data_02159b14)->unk_0e) != 0) {
                r = (s32) func_020281ec() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffdb08(((Obj *) data_02159b14)->unk_0e) != 0) {
                r = func_0208fbb4(func_02028170(), arg1);
            }
            break;
    }
    return r;
}
