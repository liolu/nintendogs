/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02151568;

void func_02069778(M2C_UNK);
void func_0206c82c(M2C_UNK);

extern s32 data_0213ed1c;

void func_0206c0c8(void) {
    if (data_0213ed1c != -1) {
        func_0206c82c(data_0213ed1c);
    }
    func_02069778(data_02151568);
    data_02151568 = 0;
    data_02151578 = 0;
}
