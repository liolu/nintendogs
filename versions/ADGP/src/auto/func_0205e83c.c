/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205e708(M2C_UNK);                     /* extern */
M2C_UNK func_02063c28();                            /* extern */
extern M2C_UNK (*data_0214f38c)();
extern s32 data_0214f394;

void func_0205e83c(M2C_UNK arg0) {
    if (data_0214f394 == 0) {
        func_02063c28();
        if (data_0214f38c != NULL) {
            data_0214f38c();
            data_0214f38c = NULL;
        }
    }
    func_0205e708(arg0);
}
