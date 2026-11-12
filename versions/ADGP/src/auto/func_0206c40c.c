/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020699d8(M2C_UNK);
void func_0206c858(M2C_UNK);

extern s32 data_0213e47c;
extern s32 data_02150d8c;
extern s32 data_02150d9c;
extern s32 data_02150da0;
extern s32 data_02150da4;

void func_0206c40c(void) {
    if (data_0213e47c != -1) {
        func_0206c858(data_0213e47c);
    }
    func_020699d8(data_02150d9c);
    data_02150da4 = 0;
    data_02150da0 = 0;
    data_02150d8c = 0;
    data_02150d9c = 0;
}
