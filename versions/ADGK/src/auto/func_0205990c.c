/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020597d8(M2C_UNK);                     /* extern */
M2C_UNK func_0205ecf8();                            /* extern */
extern M2C_UNK (*data_02151e8c)();

void func_0205990c(M2C_UNK arg0) {
    if (data_02151e94 == 0) {
        func_0205ecf8();
        if (data_02151e8c != NULL) {
            data_02151e8c();
            data_02151e8c = NULL;
        }
    }
    func_020597d8(arg0);
}
