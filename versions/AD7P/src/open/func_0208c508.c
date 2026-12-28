#include "m2c.h"

extern s8 data_0213f47c[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_021583a8;
extern void *data_0213f180[];
void func_0205f0c0();
M2C_UNK func_0207e638();
void func_0208c508(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205f0c0(buf, 0x40, data_0213f47c, data_0213f180[((Obj *) data_021583a8)->unk_08], arg0);
    func_0207e638(buf);
}
