#include "m2c.h"

#include "globals.h"

extern void *data_021443f4;
extern void *data_021443ec;
extern s8 data_0214444c[];
extern void *data_021443fc;
void *func_02003928();
M2C_UNK func_020b31fc();
s32 func_0205f0c0(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207e638();
void func_02086cb0();
void func_020be8a4(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_02003928(arg0, 0x20);

    func_020b31fc(arg0, data_021443f4, data_021443ec);
    func_0205f0c0(buf, 0x40, data_0214444c, data_021443f4, data_021443fc);
    func_02086cb0(temp, func_0207e638(buf));
    data_0215b85c = (s32) temp;
}
