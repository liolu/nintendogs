#include "m2c.h"

#include "globals.h"

extern s32 data_0214cd94;
extern char data_02134f40[12];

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
void func_0200313c(void);
void func_02005928(void);
void func_02003110(void);
void func_020063bc(void);
s32 func_0208050c(s32);
s32 func_02080520(s32);
s32 func_02003960(s32, s32);
s32 func_0207d6f4(s32, s32, s32);
M2C_UNK func_02002fc0(M2C_UNK *, M2C_UNK);

void func_0200303c(void) {
    s32 d;

    func_0200313c();
    func_02005928();
    ((Obj *) &data_0214cd7c)->unk_0c = (u8 *) (BuildInfo - 0xb00);
    ((Obj *) &data_0214cd7c)->unk_10 = func_0208050c(0);
    func_02003110();
    d                                = func_0208050c(0);
    d                                = func_02080520(0) - d;
    ((Obj *) &data_0214cd7c)->unk_14 = func_02003960(func_0208050c(0), d);
    d                                = func_0208050c(4);
    d                                = func_02080520(4) - d;
    if (d == 0) {
        ((Obj *) &data_0214cd7c)->unk_34 = 0;
    } else {
        ((Obj *) &data_0214cd7c)->unk_34 = func_0207d6f4(func_0208050c(4), d, 1);
    }
    func_02002fc0(&data_0214cd94, 0);
    ((Obj *) &data_0214cd7c)->unk_18 = data_02134f40;
    func_020063bc();
}
