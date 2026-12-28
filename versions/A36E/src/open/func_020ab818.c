#include "m2c.h"

#include "globals.h"
extern s32 func_021033bc(void);
extern s32 func_01ffdb08(s32 arg0);
extern void *func_0202816c(void);
extern void *func_020280f0(void);
extern s32 func_0208d378(void *arg0, s32 arg1);
s32 func_020ab818(s32 arg0, s32 arg1) {
    s32 r = (s32) data_0213f07c;

    switch (arg0) {
        case 0x30002:
            if (func_01ffdb08(func_021033bc()) != 0) {
                r = (s32) func_0202816c() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffdb08(func_021033bc()) != 0) {
                r = func_0208d378(func_020280f0(), arg1);
            }
            break;
    }
    return r;
}
