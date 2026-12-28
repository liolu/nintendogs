/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020039e4(void);
void func_020da444(void);
void func_020ee214(void);
M2C_UNK func_020ee230(void);

void func_020fc53c(void) {
    if (func_020ee230() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020da444();
    func_020ee214();
}
