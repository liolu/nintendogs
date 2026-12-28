#include "m2c.h"

#include "globals.h"
extern void func_02080b84(void);
void func_020dc8b0(void) {
    s32 i;
    s32 v;
    s32 step;

    v = 0;
    i = 0;
    for (;;) {
        data_027c0530[i] = v;
        i++;
        if (i >= 0x80) {
            return;
        }
        step = 0x40;
        if (v >= 0x40) {
            do {
                if (step == 0) {
                    func_02080b84();
                }
                v -= step;
                step /= 2;
            } while (step <= v);
        }
        v += step;
    }
}
