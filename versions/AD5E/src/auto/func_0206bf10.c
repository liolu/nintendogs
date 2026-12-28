/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020694fc(M2C_UNK);
void func_0206c470(M2C_UNK);

void func_0206bf10(void) {
    if (data_0213cafc != -1) {
        func_0206c470(data_0213cafc);
    }
    func_020694fc(data_0214f4b4);
    data_0214f4b4 = 0;
    data_0214f4b0 = 0;
}
