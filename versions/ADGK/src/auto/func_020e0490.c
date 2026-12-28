/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020e0ce0(void);

extern s32 data_0215dc4c;
extern s32 data_0215dc5c;
extern s32 data_0215dc88;

void func_020e0490(void) {
    if (data_0215dc88 != 0) {
        return;
    }
    func_020e0ce0();
    data_0215dc5c = data_0215dc4c;
    data_0215dc88 = 1;
}
