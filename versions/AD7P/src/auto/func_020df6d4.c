/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020dff24(void);

extern s32 data_0215ad2c;
extern s32 data_0215ad3c;
extern s32 data_0215ad68;

void func_020df6d4(void) {
    if (data_0215ad68 != 0) {
        return;
    }
    func_020dff24();
    data_0215ad3c = data_0215ad2c;
    data_0215ad68 = 1;
}
