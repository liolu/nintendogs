#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0xc];
    u32 unk_10;
    u8 unk_14[0x66];
    u16 unk_7a;
    u16 unk_7c;
    u8 unk_7e[0x6];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    u8 unk_94[0x20];
    s32 unk_b4;
    u8 unk_b8[0x4];
    s32 unk_bc;
} Obj;
void func_0205f050();
void func_02088540();
s32 func_0207e674();
void func_0208bca4();
M2C_UNK func_0207e5f0();
M2C_UNK func_02006b78();
void func_0207e644();
void func_0208f044();
void func_0208cbb4(Obj *arg0) {
    char name[0x10];
    char path[0x40];
    s32 fnt;
    u32 flag;

    flag = (arg0->unk_10 & 1) != 0;
    if (flag != 0) {
        return;
    }
    fnt = arg0->unk_84 + 0x60;
    func_02088540((void *) ((s32) arg0 + 4));
    func_0207e674(arg0->unk_84, data_0213ec20, fnt);
    func_0208bca4(name, 0x10, arg0->unk_7a, arg0->unk_7c);
    func_0205f050(path, 0x40, data_0213ec28, data_0213ec20, name);
    func_0208f044((s32 *) ((s32) arg0 + 0x98), func_0207e5f0(path));
    func_0205f050(path, 0x40, data_0213ec34, data_0213ec20, name);
    arg0->unk_88 = func_0207e5f0(path);
    func_0205f050(path, 0x40, data_0213ec40, data_0213ec20, name);
    arg0->unk_8c = func_0207e5f0(path);
    func_0205f050(path, 0x40, data_0213ec50, data_0213ec20, name);
    arg0->unk_90 = (s32) func_02006b78(func_0207e5f0(path));
    func_0207e644(arg0->unk_84);
    arg0->unk_84        = 0;
    arg0->unk_b4        = 0;
    arg0->unk_bc        = 0;
    *(u16 *) (s32) arg0 = 3;
    arg0->unk_02 |= 1;
}
