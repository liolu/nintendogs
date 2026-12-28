#include "m2c.h"
s64 func_02081348();
void func_020813d8();
s32 func_020c8e4c();
void func_020c8e68();
void func_020c8a08();
void func_0208f088(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_02081348();
    func_020813d8(&local, (s32) (v >> 32));
    r4 = func_020c8e4c();
    func_020c8e68();
    func_020c8e68();
    func_020c8a08(r4, 0, 2, &local, v);
}
