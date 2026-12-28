#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy3;

extern void func_020c7c24(s32, Copy3 *, s32);
void func_020ea15c(s32 arg0, Copy3 *arg1) {
    Copy3 local = *arg1;

    local.w[1] = 0;
    func_020c7c24(arg0, &local, -3);
}
