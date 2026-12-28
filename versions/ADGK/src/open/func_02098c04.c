#include "m2c.h"

#include "globals.h"

extern void *data_02143b8c;
extern void *data_02143b84;
extern s8 data_02143c04[];
extern void *data_02143b94;
void *func_020869ec();
M2C_UNK func_0208cfcc();
s32 func_0205a120(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_02079698();
void func_02081d78();
void func_02098c04(M2C_UNK arg0) {
    s8 buf[0x40];
    void *temp = func_020869ec(arg0, 0x20);

    func_0208cfcc(arg0, data_02143b8c, data_02143b84);
    func_0205a120(buf, 0x40, data_02143c04, data_02143b8c, data_02143b94);
    func_02081d78(temp, func_02079698(buf));
    data_0215c664 = (s32) temp;
}
