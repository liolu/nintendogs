/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020693ec(M2C_UNK);
void func_0206c068(M2C_UNK);

void func_0206ac48(void) {
    if (data_0213e4dc != -1) {
        func_0206c068(data_0213e4dc);
    }
    func_020693ec(data_02150e54);
    data_02150e54 = 0;
    data_02150e50 = 0;
}
