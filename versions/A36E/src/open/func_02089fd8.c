#include "m2c.h"

extern s8 data_0213b8d4[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_02152168;
extern void *data_0213b614[];
void func_0205ebd4();
M2C_UNK func_0207d86c();
void func_02089fd8(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205ebd4(buf, 0x40, data_0213b8d4, data_0213b614[((Obj *) data_02152168)->unk_08], arg0);
    func_0207d86c(buf);
}
