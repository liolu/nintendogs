/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02069540();                                /* extern */
M2C_UNK func_0206bdbc(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_0206c260(M2C_UNK, s32, u32);           /* extern */
extern s32 data_0213b0fc;

void func_0206aa30(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02069540();
    if ((data_0213b0fc != -1) && (arg2 > 0x30U)) {
        func_0206bdbc(data_0213b0fc, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206c260(arg0, temp_ip + arg1, arg2);
}
