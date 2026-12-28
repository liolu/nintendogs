/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020808b8(M2C_UNK);
void func_0208a2b8(void);
void func_0208a480(void);

void func_02089b60(void) {
    if (data_02156858 != 0) {
        return;
    }
    data_02156858 = 1;
    func_020808b8((s32) &data_0215685c);
    func_0208a2b8();
    func_0208a480();
}
