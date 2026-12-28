#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy3;

extern void func_02111774(s32, Copy3 *, s32);
void func_020d7e68(s32 arg0, Copy3 *arg1) {
    Copy3 local = *arg1;

    local.w[1] = 0;
    func_02111774(arg0, &local, -3);
}
