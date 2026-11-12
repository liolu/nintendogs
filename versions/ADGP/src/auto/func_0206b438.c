/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02069bdc(M2C_UNK);
void func_0206c858(M2C_UNK);

extern s32 data_0213e47c;
extern s32 data_02150d70;
extern s32 data_02150d74;

void func_0206b438(void) {
    if (data_0213e47c != -1) {
        func_0206c858(data_0213e47c);
    }
    func_02069bdc(data_02150d74);
    data_02150d74 = 0;
    data_02150d70 = 0;
}
