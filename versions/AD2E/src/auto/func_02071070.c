/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02070300(s32);                         /* extern */
M2C_UNK func_0207d050(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_021506e4;

void func_02071070(void *arg0) {
    func_02070300(M2C_FIELD(arg0, s32 *, 0x40));
    func_0207d050(&data_021506e4, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
