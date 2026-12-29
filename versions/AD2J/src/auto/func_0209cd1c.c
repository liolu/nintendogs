/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02150788;

void func_0209a3cc(M2C_UNK);
void func_0209d480(M2C_UNK);

extern s32 data_0213c320;

void func_0209cd1c(void) {
    if (data_0213c320 != -1) {
        func_0209d480(data_0213c320);
    }
    func_0209a3cc(data_02150788);
    data_02150788 = 0;
    data_02150798 = 0;
}
