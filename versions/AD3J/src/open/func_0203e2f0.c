/* compiler: 1.2/base */
/* func_02034e58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b68c;

BOOL func_0203e2f0(u8 *param_1) {
    s32 v;
    s32 i;
    u8 *p;
    u8 *e;
    s32 t;
    BOOL r;
    v = *(s16 *) (param_1 + 0xe8);
    if (v < 0x41c) {
        goto L20;
    }
    if (v <= 0x426) {
        return TRUE;
    }
L20:
    if (v < 960) {
        goto RET0;
    }
    if (v > 966) {
        goto RET0;
    }
    i = (s16) (*(s16 *) (param_1 + 0x146) - 3);
    if (i < 0) {
        goto E0;
    }
    p = (u8 *) data_0214b68c;
    if (*(s16 *) (p + 0x20) > i) {
        goto LOAD;
    }
E0:
    e = NULL;
    goto HAVE;
LOAD:
    e = *(u8 **) (p + i * 4 + 4);
HAVE:
    if (e == NULL) {
        goto RET0;
    }
    t = *(s16 *) (e + 150);
    r = TRUE;
    if (t == 0) {
        return r;
    }
    if (t != 1) {
        r = FALSE;
    }
    return r;
RET0:
    return FALSE;
}
