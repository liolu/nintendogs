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
void func_0208e568();
void func_020c6720();
s32 func_020ae410();
void func_020fbecc();
M2C_UNK func_020ae38c();
M2C_UNK func_02006b04();
void func_020ae3e0();
void func_020fed50();
void func_020fc9cc(Obj *arg0) {
    char name[0x10];
    char path[0x40];
    s32 fnt;
    u32 flag;

    flag = (arg0->unk_10 & 1) != 0;
    if (flag != 0) {
        return;
    }
    fnt = arg0->unk_84 + 0x60;
    func_020c6720((void *) ((s32) arg0 + 4));
    func_020ae410(arg0->unk_84, data_021438e4, fnt);
    func_020fbecc(name, 0x10, arg0->unk_7a, arg0->unk_7c);
    func_0208e568(path, 0x40, data_021438ec, data_021438e4, name);
    func_020fed50((s32 *) ((s32) arg0 + 0x98), func_020ae38c(path));
    func_0208e568(path, 0x40, data_021438f8, data_021438e4, name);
    arg0->unk_88 = func_020ae38c(path);
    func_0208e568(path, 0x40, data_02143904, data_021438e4, name);
    arg0->unk_8c = func_020ae38c(path);
    func_0208e568(path, 0x40, data_02143914, data_021438e4, name);
    arg0->unk_90 = (s32) func_02006b04(func_020ae38c(path));
    func_020ae3e0(arg0->unk_84);
    arg0->unk_84        = 0;
    arg0->unk_b4        = 0;
    arg0->unk_bc        = 0;
    *(u16 *) (s32) arg0 = 3;
    arg0->unk_02 |= 1;
}
