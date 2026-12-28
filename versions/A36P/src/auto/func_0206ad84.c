/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020694a4(M2C_UNK);
void func_0206c068(M2C_UNK);

void func_0206ad84(void) {
    if (data_0213e4dc != -1) {
        func_0206c068(data_0213e4dc);
    }
    func_020694a4(data_02150e60);
    data_02150e60 = 0;
    data_02150e5c = 0;
    data_02150e58 = 0;
}
