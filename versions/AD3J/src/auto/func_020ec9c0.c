/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
} Entry;

extern u8 *data_021554e8;
extern Entry data_0213eb80[];
extern u8 data_0213ebc0[];
extern u8 data_0213ebd0[];
extern u8 data_0213ebe0[];
extern u8 data_0213ebec[];
extern u8 data_0213ebf0[];
extern u8 data_0213ebfc[];
extern u8 data_0213ec0c[];
extern void func_0208e568();
extern u32 func_020fc4a4(u32 a, u8 *b, u8 *c);
extern u32 func_020ae38c(u8 *a);
extern void func_020ae3e0(u32 a);

void func_020ec9c0(u32 *param_1, u32 param_2, u32 param_3) {
    u8 name[64];
    u8 path[64];
    u8 key[64];
    s32 idx;
    u32 h;

    param_1[0] = param_3;
    idx        = *(s32 *) (data_021554e8 + 0xfca4);
    if (data_0213eb80[idx].unk_00 != 0) {
        func_0208e568(name, 64, data_0213ebc0, data_0213eb80[idx].unk_04);
    } else {
        func_0208e568(name, 64, data_0213ebd0, data_0213eb80[idx].unk_04);
    }
    func_0208e568(path, 64, data_0213ebe0, name);
    h = func_020fc4a4(param_2, data_0213ebec, path);
    func_0208e568(key, 64, data_0213ebf0, name);
    param_1[1] = func_020ae38c(key);
    func_0208e568(key, 64, data_0213ebfc, name);
    param_1[2] = func_020ae38c(key);
    func_0208e568(key, 64, data_0213ec0c, name);
    param_1[3] = func_020ae38c(key);
    func_020ae3e0(h);
}
