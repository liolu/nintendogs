#include "m2c.h"

#include "globals.h"
extern void func_0206c7bc();
void func_0210a854(s32 arg0) {
    s32 *wk;
    volatile u16 pad;

    wk = data_0215bf9c;
    if (wk[0] == arg0) {
        return;
    }
    if (wk[0] != 0) {
        if (wk[0] != 0 && wk[2] != 0 && wk[2] != 5) {
            if (wk[2] != 6) {
                wk[2] = 5;
            }
        }
        wk[1] = arg0;
        return;
    }
    pad = 0;
    func_0206c7bc(pad, wk + 4, 0x144);
    wk[0] = arg0;
    wk[1] = 0;
    wk[2] = 1;
    wk[3] = (s32) data_02147fc0[arg0];
    (*(void (**)(void *)) * (s32 *) &wk[3])(wk + 4);
}
