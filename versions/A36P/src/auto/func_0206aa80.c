/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02068c9c(M2C_UNK);
void func_0206c068(M2C_UNK);

void func_0206aa80(void) {
    if (data_0213e4dc != -1) {
        func_0206c068(data_0213e4dc);
    }
    func_02068c9c(data_02150e64);
    data_02150e64 = 0;
}
