/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
} Obj;

void func_0207f4e0(M2C_UNK);
M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);
void func_02088410(M2C_UNK);

void func_02087248(Obj *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    func_02088410((s32) arg0);
    arg0->unk_0c = (s32) (arg0->unk_0c & ~0x4f);
    arg0->unk_14 = arg1;
    func_0207f4e0((s32) arg0 + 0x18);
    func_02080b1c(temp_r4);
}
