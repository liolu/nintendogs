#include "m2c.h"

#include "globals.h"

extern void *data_02141950;
extern void *data_02141948;
extern s8 data_021419a8[];
extern void *data_02141958;
void *func_020038b8();
M2C_UNK func_0208c720();
s32 func_0205f050(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207df48();
void func_0208651c();
void func_02097ab0(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_020038b8(arg0, 0x20);

    func_0208c720(arg0, data_02141950, data_02141948);
    func_0205f050(buf, 0x40, data_021419a8, data_02141950, data_02141958);
    func_0208651c(temp, func_0207df48(buf));
    data_02159058 = (s32) temp;
}
