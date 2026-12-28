#include "m2c.h"

#include "globals.h"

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

void func_02067fe0(M2C_UNK, void *, M2C_UNK);
void func_0207c564(OSOwnerInfo *);

void func_0208e8f4(void) {
    volatile u16 pad = 0;
    OSOwnerInfo info;

    ((Obj *) data_0215c618)->unk_00 = 0;
    ((Obj *) data_0215c618)->unk_02 = 0;
    ((Obj *) data_0215c618)->unk_04 = 1;
    func_02067fe0(pad, &data_0215c620, 8);
    func_0207c564(&info);
    ((Obj *) data_0215c618)->unk_04 = 7;
}
