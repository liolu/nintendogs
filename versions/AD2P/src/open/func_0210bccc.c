#include "m2c.h"

extern s8 data_021481c0[];
extern s16 data_02148184[];
extern s8 data_021481d0[];
extern s8 data_021481e0[];
extern s8 data_021481e4[];
extern s8 data_021481f0[];
extern s8 data_02148200[];

typedef struct {
    u8 unk_00[0x1113c];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table02148180;

extern u8 *data_0215bca8;
extern Table02148180 data_02148180[];

void func_0205f050();
void func_0210ec1c();
s32 func_0208c4d8();
M2C_UNK func_0207e5f0();
s32 func_0207e644();

void func_0210bccc(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_0215bca8)->unk_1113c;
    if (data_02148180[key].unk0 != 0) {
        func_0205f050(name, 0x40, data_021481c0, data_02148184[key * 4]);
    } else {
        func_0205f050(name, 0x40, data_021481d0, data_02148184[key * 4]);
    }
    func_0210ec1c(name2, 0x40, name);
    result = func_0208c4d8(arg1, (s32) data_021481e0, name2);
    func_0205f050(name3, 0x40, data_021481e4, name);
    out[1] = func_0207e5f0(name3);
    func_0205f050(name3, 0x40, data_021481f0, name);
    out[2] = func_0207e5f0(name3);
    func_0205f050(name3, 0x40, data_02148200, name);
    out[3] = func_0207e5f0(name3);
    func_0207e644(result);
}
