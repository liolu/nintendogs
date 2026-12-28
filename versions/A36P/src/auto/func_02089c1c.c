/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02080054(M2C_UNK);
void func_0208a374(void);
void func_0208a53c(void);

void func_02089c1c(void) {
    if (data_02156164 != 0) {
        return;
    }
    data_02156164 = 1;
    func_02080054((s32) &data_02156168);
    func_0208a374();
    func_0208a53c();
}
