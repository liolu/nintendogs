/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0205e778(M2C_UNK);                     /* extern */
M2C_UNK func_02063c98();                            /* extern */
extern M2C_UNK (*data_0214fc90)();

void func_0205e8ac(M2C_UNK arg0) {
    if (data_0214fc98 == 0) {
        func_02063c98();
        if (data_0214fc90 != NULL) {
            data_0214fc90();
            data_0214fc90 = NULL;
        }
    }
    func_0205e778(arg0);
}
