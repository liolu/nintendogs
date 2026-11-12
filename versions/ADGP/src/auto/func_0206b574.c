/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02069c94(M2C_UNK);
void func_0206c858(M2C_UNK);

extern s32 data_0213e47c;
extern s32 data_02150d78;
extern s32 data_02150d7c;
extern s32 data_02150d80;

void func_0206b574(void) {
    if (data_0213e47c != -1) {
        func_0206c858(data_0213e47c);
    }
    func_02069c94(data_02150d80);
    data_02150d80 = 0;
    data_02150d7c = 0;
    data_02150d78 = 0;
}
