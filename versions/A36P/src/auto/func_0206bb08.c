/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020690f4(M2C_UNK);
void func_0206c068(M2C_UNK);

void func_0206bb08(void) {
    if (data_0213e4dc != -1) {
        func_0206c068(data_0213e4dc);
    }
    func_020690f4(data_02150e74);
    data_02150e74 = 0;
    data_02150e70 = 0;
}
