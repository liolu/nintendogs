/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001f04(void);

void func_020bd588(void) {
    if (data_02153d2c == 0) {
        return;
    }
    if (data_02153d30 == 0) {
        return;
    }
    func_02001f04();
    data_02153d30 = 0;
}
