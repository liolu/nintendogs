#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} Obj;

typedef struct {
    u8 language;
    u8 favoriteColour;
    u8 month;
    u8 day;
    u16 nickName[10];
    u16 nickNameLength;
    u16 comment[26];
    u16 commentLength;
} OSOwnerInfo;

extern u16 data_02159e10[];
extern u32 data_02159e18;
void func_0206cbc4(M2C_UNK, void *, M2C_UNK);
void func_02080d78(OSOwnerInfo *);

void func_020c9060(void) {
    volatile u16 pad = 0;
    OSOwnerInfo info;

    ((Obj *) data_02159e10)->unk_00 = 0;
    ((Obj *) data_02159e10)->unk_02 = 0;
    ((Obj *) data_02159e10)->unk_04 = 1;
    func_0206cbc4(pad, &data_02159e18, 8);
    func_02080d78(&info);
    ((Obj *) data_02159e10)->unk_04 = 1;
}
