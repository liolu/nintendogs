/* compiler: 1.2/base */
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
void func_0205a120();
void func_02083804();
s32 func_0207971c();
void func_0208c8b0();
M2C_UNK func_02079698();
M2C_UNK func_02089cac();
void func_020796ec();
void func_0208fa8c();
void func_0208d6a8(Obj *arg0) {
    char name[0x10];
    char path[0x40];
    s32 fnt;
    u32 flag;

    flag = (arg0->unk_10 & 1) != 0;
    if (flag != 0) {
        return;
    }
    fnt = arg0->unk_84 + 0x70;
    func_02083804((void *) ((s32) arg0 + 4));
    func_0207971c(arg0->unk_84, data_02140f38, fnt);
    func_0208c8b0(name, 0x10, arg0->unk_7a, arg0->unk_7c);
    func_0205a120(path, 0x40, data_02140f40, data_02140f38, name);
    func_0208fa8c((s32 *) ((s32) arg0 + 0x9c), func_02079698(path));
    func_0205a120(path, 0x40, data_02140f4c, data_02140f38, name);
    arg0->unk_88 = func_02079698(path);
    func_0205a120(path, 0x40, data_02140f58, data_02140f38, name);
    arg0->unk_8c = func_02079698(path);
    func_0205a120(path, 0x40, data_02140f68, data_02140f38, name);
    arg0->unk_90 = (s32) func_02089cac(func_02079698(path));
    func_020796ec(arg0->unk_84);
    arg0->unk_84        = 0;
    arg0->unk_b4        = 0;
    arg0->unk_bc        = 0;
    *(u16 *) (s32) arg0 = 3;
    arg0->unk_02 |= 1;
}
