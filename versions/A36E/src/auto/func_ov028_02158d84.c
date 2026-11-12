/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0206ed18(void);
void func_ov028_02159bc4(void);

extern s32 data_ov028_02159ef4;

void func_ov028_02158d84(void) {
    if (data_ov028_02159ef4 == 0) {
        return;
    }
    func_0206ed18();
    func_ov028_02159bc4();
    data_ov028_02159ef4 = 0;
}
