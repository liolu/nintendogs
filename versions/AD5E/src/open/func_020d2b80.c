#include "m2c.h"

#include "globals.h"

extern void *data_02143c8c;
extern void *data_02143c84;
extern s8 data_02143ce4[];
extern void *data_02143c94;
void *func_020038a8();
M2C_UNK func_020c78f4();
s32 func_0205ece8(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207e0d0();
void func_02086548();
void func_020d2b80(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_020038a8(arg0, 0x20);

    func_020c78f4(arg0, data_02143c8c, data_02143c84);
    func_0205ece8(buf, 0x40, data_02143ce4, data_02143c8c, data_02143c94);
    func_02086548(temp, func_0207e0d0(buf));
    data_02159e7c = (s32) temp;
}
