/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020697a4(M2C_UNK);
void func_0206c858(M2C_UNK);

extern s32 data_0213e47c;
extern s32 data_02150d98;
extern s32 data_02150d88;

void func_0206c0f4(void) {
    if (data_0213e47c != -1) {
        func_0206c858(data_0213e47c);
    }
    func_020697a4(data_02150d88);
    data_02150d88 = 0;
    data_02150d98 = 0;
}
