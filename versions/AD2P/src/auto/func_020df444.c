/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020dfc94(void);

extern s32 data_0215acac;
extern s32 data_0215acbc;
extern s32 data_0215ace8;

void func_020df444(void) {
    if (data_0215ace8 != 0) {
        return;
    }
    func_020dfc94();
    data_0215acbc = data_0215acac;
    data_0215ace8 = 1;
}
