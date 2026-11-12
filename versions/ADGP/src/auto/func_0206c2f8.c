/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020698e4(M2C_UNK);
void func_0206c858(M2C_UNK);

extern s32 data_0213e47c;
extern s32 data_02150d90;
extern s32 data_02150d94;

void func_0206c2f8(void) {
    if (data_0213e47c != -1) {
        func_0206c858(data_0213e47c);
    }
    func_020698e4(data_02150d94);
    data_02150d94 = 0;
    data_02150d90 = 0;
}
