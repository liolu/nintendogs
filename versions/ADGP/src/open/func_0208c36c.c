#include "m2c.h"

extern s8 data_0213ebe8[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_02157b28;
extern void *data_0213e8ec[];
void func_0205f050();
M2C_UNK func_0207e5f0();
void func_0208c36c(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205f050(buf, 0x40, data_0213ebe8, data_0213e8ec[((Obj *) data_02157b28)->unk_08], arg0);
    func_0207e5f0(buf);
}
