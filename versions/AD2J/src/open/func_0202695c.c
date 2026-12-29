#include "m2c.h"
void func_02026b8c(void *);                         /* extern */
void func_0202eaac(void *, s32, s32);               /* extern */
s32 func_02031a64(void *);                          /* extern */
s32 func_0203921c(void *);                          /* extern */
s32 func_0203eb18(void *);                          /* extern */
void func_0203f138(void *, s32);                    /* extern */
void func_0202695c(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02031a64(arg0);
    var_r0  = (s32) (((s64) temp_r0 * -273 + 0x800) >> 12);
    func_0202eaac(arg0, 0x12, -var_r0);
    func_02026b8c(arg0);
    func_0203f138(arg0, 1);
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_0203921c(arg0);
}
