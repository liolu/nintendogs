/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020af884(M2C_UNK *);                   /* extern */
M2C_UNK func_020af9f0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020b01dc(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_0206ad7c;

void func_0206acc0(void) {
    if (data_0214afa8 != 0) {
        return;
    }
    func_020b01dc(&data_0214afdc, &data_0214afb0, 1);
    func_020b01dc(&data_0214afc8, &data_0214afac, 1);
    func_020b01dc(&data_0214afb4, &data_0214afa4, 1);
    func_020af9f0(&data_0214aff0, &func_0206ad7c, 0, &data_0214b684, 0x600, 0x18);
    func_020af884(&data_0214aff0);
    data_0214afa8 = 1;
}
