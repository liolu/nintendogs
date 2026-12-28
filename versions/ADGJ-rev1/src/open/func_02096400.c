#include "m2c.h"

#include "globals.h"
extern s32 func_021060d4(void);
extern s32 func_01ffda04(s32 arg0);
extern void *func_02028144(void);
extern void *func_020280c8(void);
extern s32 func_020c55c8(void *arg0, s32 arg1);
s32 func_02096400(s32 arg0, s32 arg1) {
    s32 r = (s32) data_0213bb38;

    switch (arg0) {
        case 0x30002:
            if (func_01ffda04(func_021060d4()) != 0) {
                r = (s32) func_02028144() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffda04(func_021060d4()) != 0) {
                r = func_020c55c8(func_020280c8(), arg1);
            }
            break;
    }
    return r;
}
