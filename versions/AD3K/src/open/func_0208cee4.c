#include "m2c.h"

extern s8 data_02140f14[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_0215b2d0;
extern void *data_02140c40[];
void func_0205a120();
M2C_UNK func_02079698();
void func_0208cee4(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205a120(buf, 0x40, data_02140f14, data_02140c40[((Obj *) data_0215b2d0)->unk_08], arg0);
    func_02079698(buf);
}
