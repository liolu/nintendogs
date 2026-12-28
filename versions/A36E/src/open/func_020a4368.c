#include "m2c.h"
s64 func_02080634();
void func_020806c4();
s32 func_02090c54();
void func_02090c70();
void func_02090810();
void func_020a4368(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_02080634();
    func_020806c4(&local, (s32) (v >> 32));
    r4 = func_02090c54();
    func_02090c70();
    func_02090c70();
    func_02090810(r4, 0, 2, &local, v);
}
