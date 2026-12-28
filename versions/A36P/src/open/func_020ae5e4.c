#include "m2c.h"

#include "globals.h"
extern s32 func_020bc14c(void);
extern s32 func_01ffdb08(s32 arg0);
extern void *func_0202817c(void);
extern void *func_02028100(void);
extern s32 func_0208fc60(void *arg0, s32 arg1);
s32 func_020ae5e4(s32 arg0, s32 arg1) {
    s32 r = (s32) data_02142470;

    switch (arg0) {
        case 0x30002:
            if (func_01ffdb08(func_020bc14c()) != 0) {
                r = (s32) func_0202817c() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffdb08(func_020bc14c()) != 0) {
                r = func_0208fc60(func_02028100(), arg1);
            }
            break;
    }
    return r;
}
