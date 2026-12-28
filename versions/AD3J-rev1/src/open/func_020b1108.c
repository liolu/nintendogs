#include "m2c.h"

#include "globals.h"
extern void func_0206dfbc();
void func_020b1108(s32 arg0) {
    s32 *wk;
    volatile u16 pad;

    wk = data_02153894;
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
    func_0206dfbc(pad, wk + 4, 0x144);
    wk[0] = arg0;
    wk[1] = 0;
    wk[2] = 1;
    wk[3] = (s32) data_0213c504[arg0];
    (*(void (**)(void *)) * (s32 *) &wk[3])(wk + 4);
}
