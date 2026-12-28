#include "m2c.h"

#include "globals.h"

extern void *data_02142110;
extern void *data_02142108;
extern s8 data_02142168[];
extern void *data_02142118;
void *func_02003928();
M2C_UNK func_0208c674();
s32 func_0205f0c0(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207e638();
void func_02086cb0();
void func_02097cfc(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_02003928(arg0, 0x20);

    func_0208c674(arg0, data_02142110, data_02142108);
    func_0205f0c0(buf, 0x40, data_02142168, data_02142110, data_02142118);
    func_02086cb0(temp, func_0207e638(buf));
    data_0215973c = (s32) temp;
}
