/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02097550(void);

extern s32 data_02154644;
extern s32 data_02154654;
extern s32 data_02154680;

void func_02096cf8(void) {
    if (data_02154680 != 0) {
        return;
    }
    func_02097550();
    data_02154654 = data_02154644;
    data_02154680 = 1;
}
