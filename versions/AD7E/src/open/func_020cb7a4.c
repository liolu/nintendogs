#include "m2c.h"

#include "globals.h"
extern s32 func_020910b0(void);
extern s32 func_01ffdb08(s32 arg0);
extern void *func_020281ec(void);
extern void *func_02028170(void);
extern s32 func_020b6748(void *arg0, s32 arg1);
s32 func_020cb7a4(s32 arg0, s32 arg1) {
    s32 r = (s32) data_02144c08;

    switch (arg0) {
        case 0x30002:
            if (func_01ffdb08(func_020910b0()) != 0) {
                r = (s32) func_020281ec() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffdb08(func_020910b0()) != 0) {
                r = func_020b6748(func_02028170(), arg1);
            }
            break;
    }
    return r;
}
