#include "m2c.h"

#include "globals.h"

extern void *data_021440e8;
extern void *data_021440e0;
extern s8 data_02144140[];
extern void *data_021440f0;
void *func_02003844();
M2C_UNK func_020c2348();
s32 func_0205e950(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207e718();
void func_02089cc0();
void func_020cd2ec(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_02003844(arg0, 0x20);

    func_020c2348(arg0, data_021440e8, data_021440e0);
    func_0205e950(buf, 0x40, data_02144140, data_021440e8, data_021440f0);
    func_02089cc0(temp, func_0207e718(buf));
    data_02154c68 = (s32) temp;
}
