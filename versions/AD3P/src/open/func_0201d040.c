#include "m2c.h"
void func_0201d1f0(void *);                         /* extern */
void func_0202518c(void *, s32, s32);               /* extern */
s32 func_02028124(void *);                          /* extern */
s32 func_0202fcc0(void *);                          /* extern */
s32 func_0203567c(void *);                          /* extern */
void func_02035c98(void *, s32);                    /* extern */
void func_0201d040(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02028124(arg0);
    var_r0  = (s32) (((s64) temp_r0 * -273 + 0x800) >> 12);
    func_0202518c(arg0, 0x12, -var_r0);
    func_0201d1f0(arg0);
    func_02035c98(arg0, 1);
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0202fcc0(arg0);
}
