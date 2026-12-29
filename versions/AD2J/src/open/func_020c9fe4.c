#include "m2c.h"
s64 func_020b0fbc();
void func_020b104c();
s32 func_02102ca0();
void func_02102cbc();
void func_0210285c();
void func_020c9fe4(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_020b0fbc();
    func_020b104c(&local, (s32) (v >> 32));
    r4 = func_02102ca0();
    func_02102cbc();
    func_02102cbc();
    func_0210285c(r4, 0, 2, &local, v);
}
