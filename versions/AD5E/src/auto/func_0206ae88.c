/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020690a4(M2C_UNK);
void func_0206c470(M2C_UNK);

void func_0206ae88(void) {
    if (data_0213cafc != -1) {
        func_0206c470(data_0213cafc);
    }
    func_020690a4(data_0214f4a4);
    data_0214f4a4 = 0;
}
