/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0206948c(M2C_UNK);
void func_0206c858(M2C_UNK);

extern s32 data_0213e47c;
extern s32 data_02150d84;

void func_0206b270(void) {
    if (data_0213e47c != -1) {
        func_0206c858(data_0213e47c);
    }
    func_0206948c(data_02150d84);
    data_02150d84 = 0;
}
