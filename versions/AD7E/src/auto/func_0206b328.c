/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020694ec(M2C_UNK);
void func_0206c82c(M2C_UNK);

void func_0206b328(void) {
    if (data_0213ec1c != -1) {
        func_0206c82c(data_0213ec1c);
    }
    func_020694ec(data_0215144c);
    data_0215144c = 0;
}
