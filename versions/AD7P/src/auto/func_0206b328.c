/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020694ec(M2C_UNK);
void func_0206c82c(M2C_UNK);

void func_0206b328(void) {
    if (data_0213ed1c != -1) {
        func_0206c82c(data_0213ed1c);
    }
    func_020694ec(data_0215154c);
    data_0215154c = 0;
}
