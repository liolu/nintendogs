/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0208e030(void);

extern s32 data_021567a4;
extern s32 data_021567b4;
extern s32 data_021567e0;

void func_0208d7d8(void) {
    if (data_021567e0 != 0) {
        return;
    }
    func_0208e030();
    data_021567b4 = data_021567a4;
    data_021567e0 = 1;
}
