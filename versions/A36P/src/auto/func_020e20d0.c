/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207f4ac(M2C_UNK *);                   /* extern */
M2C_UNK func_0207f618(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0207fe04(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_020e218c;

void func_020e20d0(void) {
    if (data_0215b734 != 0) {
        return;
    }
    func_0207fe04(&data_0215b768, &data_0215b73c, 1);
    func_0207fe04(&data_0215b754, &data_0215b738, 1);
    func_0207fe04(&data_0215b740, &data_0215b730, 1);
    func_0207f618(&data_0215b77c, &func_020e218c, 0, &data_0215be10, 0x600, 0x18);
    func_0207f4ac(&data_0215b77c);
    data_0215b734 = 1;
}
