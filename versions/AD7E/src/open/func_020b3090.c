#include "m2c.h"

extern s8 data_02141760[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_0215a4c8;
extern void *data_02141464[];
void func_0205f0c0();
M2C_UNK func_0207e638();
void func_020b3090(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205f0c0(buf, 0x40, data_02141760, data_02141464[((Obj *) data_0215a4c8)->unk_08], arg0);
    func_0207e638(buf);
}
