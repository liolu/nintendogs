/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0208dc68(M2C_UNK);                     /* extern */
M2C_UNK func_020930c0();                            /* extern */
extern M2C_UNK (*data_0214d224)();

void func_0208dd9c(M2C_UNK arg0) {
    if (data_0214d22c == 0) {
        func_020930c0();
        if (data_0214d224 != NULL) {
            data_0214d224();
            data_0214d224 = NULL;
        }
    }
    func_0208dc68(arg0);
}
