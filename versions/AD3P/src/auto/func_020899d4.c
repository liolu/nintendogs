/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02080690(M2C_UNK);
void func_0208a12c(void);
void func_0208a2f4(void);

void func_020899d4(void) {
    if (data_02155fc4 != 0) {
        return;
    }
    data_02155fc4 = 1;
    func_02080690((s32) &data_02155fc8);
    func_0208a12c();
    func_0208a2f4();
}
