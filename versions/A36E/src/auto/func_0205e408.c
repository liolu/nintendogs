/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205e2d4(M2C_UNK);                     /* extern */
M2C_UNK func_0206372c();                            /* extern */
extern M2C_UNK (*data_0214b90c)();
extern s32 data_0214b914;

void func_0205e408(M2C_UNK arg0) {
    if (data_0214b914 == 0) {
        func_0206372c();
        if (data_0214b90c != NULL) {
            data_0214b90c();
            data_0214b90c = NULL;
        }
    }
    func_0205e2d4(arg0);
}
