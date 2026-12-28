/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02068b50(M2C_UNK);
void func_0206bac4(M2C_UNK);

void func_0206b564(void) {
    if (data_0213b0fc != -1) {
        func_0206bac4(data_0213b0fc);
    }
    func_02068b50(data_0214d314);
    data_0214d314 = 0;
    data_0214d310 = 0;
}
