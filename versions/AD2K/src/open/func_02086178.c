#include "m2c.h"

#include "globals.h"

extern s32 data_0215a5c0;
extern char data_02140acc[12];

typedef struct {
    u8 unk_00[0xc];
    u8 *unk_0c;
    s32 unk_10;
    s32 unk_14;
    char *unk_18;
    u8 unk_1c[0x18];
    s32 unk_34;
} Obj;

extern char BuildInfo[];
void func_02086278(void);
void func_02088a6c(void);
void func_0208624c(void);
void func_02089500(void);
s32 func_0207bd14(s32);
s32 func_0207bd28(s32);
s32 func_02086aa4(s32, s32);
s32 func_02078cbc(s32, s32, s32);
M2C_UNK func_020860fc(M2C_UNK *, M2C_UNK);

void func_02086178(void) {
    s32 d;

    func_02086278();
    func_02088a6c();
    ((Obj *) &data_0215a5a8)->unk_0c = (u8 *) (BuildInfo - 0xb4c);
    ((Obj *) &data_0215a5a8)->unk_10 = func_0207bd14(0);
    func_0208624c();
    d                                = func_0207bd14(0);
    d                                = func_0207bd28(0) - d;
    ((Obj *) &data_0215a5a8)->unk_14 = func_02086aa4(func_0207bd14(0), d);
    d                                = func_0207bd14(4);
    d                                = func_0207bd28(4) - d;
    if (d == 0) {
        ((Obj *) &data_0215a5a8)->unk_34 = 0;
    } else {
        ((Obj *) &data_0215a5a8)->unk_34 = func_02078cbc(func_0207bd14(4), d, 1);
    }
    func_020860fc(&data_0215a5c0, 0);
    ((Obj *) &data_0215a5a8)->unk_18 = data_02140acc;
    func_02089500();
}
