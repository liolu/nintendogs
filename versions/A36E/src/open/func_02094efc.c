#include "m2c.h"

#include "globals.h"

extern void *data_0213e55c;
extern void *data_0213e554;
extern s8 data_0213e5b4[];
extern void *data_0213e564;
void *func_020038a8();
M2C_UNK func_0208a0fc();
s32 func_0205ebd4(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207d86c();
void func_02085e18();
void func_02094efc(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_020038a8(arg0, 0x20);

    func_0208a0fc(arg0, data_0213e55c, data_0213e554);
    func_0205ebd4(buf, 0x40, data_0213e5b4, data_0213e55c, data_0213e564);
    func_02085e18(temp, func_0207d86c(buf));
    data_021534ec = (s32) temp;
}
