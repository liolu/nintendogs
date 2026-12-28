/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020dfc38(void);

extern s32 data_0215ae4c;
extern s32 data_0215ae5c;
extern s32 data_0215ae88;

void func_020df3e8(void) {
    if (data_0215ae88 != 0) {
        return;
    }
    func_020dfc38();
    data_0215ae5c = data_0215ae4c;
    data_0215ae88 = 1;
}
