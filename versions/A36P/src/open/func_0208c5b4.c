#include "m2c.h"

extern s8 data_0213ecbc[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_02157cc8;
extern void *data_0213e9c0[];
void func_0205f050();
M2C_UNK func_0207df48();
void func_0208c5b4(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205f050(buf, 0x40, data_0213ecbc, data_0213e9c0[((Obj *) data_02157cc8)->unk_08], arg0);
    func_0207df48(buf);
}
