#include "m2c.h"

#include "globals.h"

extern void func_020813c8(void);
void func_0208ac7c(void) {
    s32 i;
    s32 v;
    s32 step;

    v = 0;
    i = 0;
    for (;;) {
        data_027c01e4[i] = v;
        i++;
        if (i >= 0x80) {
            return;
        }
        step = 0x40;
        if (v >= 0x40) {
            do {
                if (step == 0) {
                    func_020813c8();
                }
                v -= step;
                step /= 2;
            } while (step <= v);
        }
        v += step;
    }
}
