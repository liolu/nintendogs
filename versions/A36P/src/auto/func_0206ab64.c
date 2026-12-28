/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02068d28(M2C_UNK);
void func_0206c068(M2C_UNK);

void func_0206ab64(void) {
    if (data_0213e4dc != -1) {
        func_0206c068(data_0213e4dc);
    }
    func_02068d28(data_02150e4c);
    data_02150e4c = 0;
}
