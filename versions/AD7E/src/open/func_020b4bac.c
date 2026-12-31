/* compiler: 1.2/base */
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

void func_0206cf80(M2C_UNK, void *, M2C_UNK);
void func_0208149c(OSOwnerInfo *);

void func_020b4bac(void) {
    volatile u16 pad = 0;
    OSOwnerInfo info;

    ((Obj *) data_0215b810)->unk_00 = 0;
    ((Obj *) data_0215b810)->unk_02 = 0;
    ((Obj *) data_0215b810)->unk_04 = 1;
    func_0206cf80(pad, &data_0215b818, 8);
    func_0208149c(&info);
    switch (info.language) {
        case 1:
        case 2:
        case 5:
            ((Obj *) data_0215b810)->unk_04 = info.language;
            break;
        default:
            ((Obj *) data_0215b810)->unk_04 = 1;
            break;
    }
}
