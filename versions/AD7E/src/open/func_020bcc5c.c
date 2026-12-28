#include "m2c.h"

#include "globals.h"
void func_020bce38(s32 arg0, s32 arg1, u32 arg2);
void func_020bcc5c(s32 arg0) {
    u16 i;

    func_020bce38((s32) data_0215b83c, 0, 0);
    func_020bce38((s32) data_0215b83c, 6, 0);
    for (i = 0; i < 3; i++) {
        func_020bce38((s32) data_0215b83c, 1, (u16) (s16) i);
    }
    for (i = 0; i < 3; i++) {
        func_020bce38((s32) data_0215b83c, 2, (u16) (s16) i);
    }
    func_020bce38(arg0, 3, 0);
    for (i = 0; i < 5; i++) {
        func_020bce38(arg0, 4, i);
    }
    for (i = 0; i < 5; i++) {
        func_020bce38(arg0, 5, i);
    }
}
