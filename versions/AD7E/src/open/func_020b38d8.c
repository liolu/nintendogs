/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0xc];
    u32 unk_10;
    u8 unk_14[0x6a];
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
void func_0205f0c0();
void func_0208873c();
s32 func_0207e6bc();
void func_020b29c8();
M2C_UNK func_0207e638();
M2C_UNK func_02006be8();
void func_0207e68c();
void func_020b5d74();
void func_020b38d8(Obj *arg0) {
    char name[0x10];
    char path[0x40];
    s32 fnt;
    u32 flag;

    flag = (arg0->unk_10 & 1) != 0;
    if (flag != 0) {
        return;
    }
    fnt = arg0->unk_84 + 0x70;
    func_0208873c((void *) ((s32) arg0 + 4));
    func_0207e6bc(arg0->unk_84, data_02141798, fnt);
    func_020b29c8(name, 0x10, arg0->unk_7a, arg0->unk_7c);
    func_0205f0c0(path, 0x40, data_021417a0, data_02141798, name);
    func_020b5d74((s32 *) ((s32) arg0 + 0x9c), func_0207e638(path));
    func_0205f0c0(path, 0x40, data_021417ac, data_02141798, name);
    arg0->unk_88 = func_0207e638(path);
    func_0205f0c0(path, 0x40, data_021417b8, data_02141798, name);
    arg0->unk_8c = func_0207e638(path);
    func_0205f0c0(path, 0x40, data_021417c8, data_02141798, name);
    arg0->unk_90 = (s32) func_02006be8(func_0207e638(path));
    func_0207e68c(arg0->unk_84);
    arg0->unk_84        = 0;
    arg0->unk_b4        = 0;
    arg0->unk_bc        = 0;
    *(u16 *) (s32) arg0 = 3;
    arg0->unk_02 |= 1;
}
