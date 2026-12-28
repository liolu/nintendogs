/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_02159b2c[];
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_0200f950(void *);
s32 func_020356ec(void *);
s32 func_0203548c(void *);
s32 func_0202d178(void *, s32, s32, s32);
void func_ov003_02198340(void *, s32, s32);
void func_ov003_0218c300(void *, s32, s32);

void func_ov003_0217d2cc(void *arg0) {
    s32 t;
    u8 *src;

    src                               = *(u8 **) (*(u8 **) data_02159b2c + 0x1C) + 0x30;
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) src;
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    t = func_0203548c(arg0);
    if (func_0202d178(arg0, 0, t, 1) != 0) {
        return;
    }
    if (t != 0) {
        func_ov003_02198340(arg0, t, 0);
        return;
    }
    func_ov003_0218c300(arg0, 0, 0);
}
