#include "m2c.h"

void func_01ffe160(void *);
extern s32 data_ov022_0215a740;

void func_ov022_0215a5dc(void *arg0) {
    s32 v;
    u8 *p;

    v                = data_ov022_0215a740;
    p                = *(u8 **) ((u8 *) arg0 + 0x78);
    *(s32 *) (p + 8) = v;
    func_01ffe160(arg0);
}
