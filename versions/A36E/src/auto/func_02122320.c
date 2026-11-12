/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02122ac0();                            /* extern */
M2C_UNK func_02122c88();                            /* extern */
M2C_UNK func_0207f974(M2C_UNK *);                   /* extern */
extern s32 data_02156480;
extern M2C_UNK data_02156484;

void func_02122320(void) {
    if (data_02156480 != 0) {
        return;
    }
    data_02156480 = 1;
    func_0207f974(&data_02156484);
    func_02122ac0();
    func_02122c88();
}
