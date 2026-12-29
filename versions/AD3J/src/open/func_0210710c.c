#include "m2c.h"

#include "globals.h"

extern void *data_02146428;
extern void *data_02146420;
extern s8 data_02146480[];
extern void *data_02146430;
void *func_02003844();
M2C_UNK func_020fc4a4();
s32 func_0208e568(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_020ae38c();
void func_020c4ce4();
void func_0210710c(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_02003844(arg0, 0x20);

    func_020fc4a4(arg0, data_02146428, data_02146420);
    func_0208e568(buf, 0x40, data_02146480, data_02146428, data_02146430);
    func_020c4ce4(temp, func_020ae38c(buf));
    data_02156a10 = (s32) temp;
}
