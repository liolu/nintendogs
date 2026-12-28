/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02150e68;

void func_02068fb4(M2C_UNK);
void func_0206c068(M2C_UNK);

extern s32 data_0213e4dc;

void func_0206b904(void) {
    if (data_0213e4dc != -1) {
        func_0206c068(data_0213e4dc);
    }
    func_02068fb4(data_02150e68);
    data_02150e68 = 0;
    data_02150e78 = 0;
}
