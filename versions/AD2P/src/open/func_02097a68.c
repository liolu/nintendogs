#include "m2c.h"

#include "globals.h"

extern void *data_0214187c;
extern void *data_02141874;
extern s8 data_021418d4[];
extern void *data_02141884;
void *func_020038b8();
M2C_UNK func_0208c4d8();
s32 func_0205f050(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207e5f0();
void func_02086a90();
void func_02097a68(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_020038b8(arg0, 0x20);

    func_0208c4d8(arg0, data_0214187c, data_02141874);
    func_0205f050(buf, 0x40, data_021418d4, data_0214187c, data_02141884);
    func_02086a90(temp, func_0207e5f0(buf));
    data_02158ebc = (s32) temp;
}
