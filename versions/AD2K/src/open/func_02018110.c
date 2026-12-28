#include "m2c.h"
void func_020182c0(void *);                         /* extern */
void func_0202025c(void *, s32, s32);               /* extern */
s32 func_020231f4(void *);                          /* extern */
s32 func_0202ad90(void *);                          /* extern */
s32 func_0203074c(void *);                          /* extern */
void func_02030d68(void *, s32);                    /* extern */
void func_02018110(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020231f4(arg0);
    var_r0  = (s32) (((s64) temp_r0 * -273 + 0x800) >> 12);
    func_0202025c(arg0, 0x12, -var_r0);
    func_020182c0(arg0);
    func_02030d68(arg0, 1);
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_0202ad90(arg0);
}
