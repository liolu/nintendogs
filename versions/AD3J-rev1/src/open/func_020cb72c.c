#include "m2c.h"

#include "globals.h"
void func_020cb908(s32 arg0, s32 arg1, u32 arg2);
void func_020cb72c(s32 arg0) {
    u16 i;

    func_020cb908((s32) data_02154c44, 0, 0);
    func_020cb908((s32) data_02154c44, 6, 0);
    for (i = 0; i < 3; i++) {
        func_020cb908((s32) data_02154c44, 1, (u16) (s16) i);
    }
    for (i = 0; i < 3; i++) {
        func_020cb908((s32) data_02154c44, 2, (u16) (s16) i);
    }
    func_020cb908(arg0, 3, 0);
    for (i = 0; i < 5; i++) {
        func_020cb908(arg0, 4, i);
    }
    for (i = 0; i < 5; i++) {
        func_020cb908(arg0, 5, i);
    }
}
