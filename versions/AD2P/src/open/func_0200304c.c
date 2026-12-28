#include "m2c.h"

#include "globals.h"

extern s32 data_0214e674;
extern char data_021368c0[12];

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
void func_0200314c(void);
void func_02005938(void);
void func_02003120(void);
void func_020063cc(void);
s32 func_02080a10(s32);
s32 func_02080a24(s32);
s32 func_02003970(s32, s32);
s32 func_0207dc14(s32, s32, s32);
M2C_UNK func_02002fd0(M2C_UNK *, M2C_UNK);

void func_0200304c(void) {
    s32 d;

    func_0200314c();
    func_02005938();
    ((Obj *) &data_0214e65c)->unk_0c = (u8 *) (BuildInfo - 0xb00);
    ((Obj *) &data_0214e65c)->unk_10 = func_02080a10(0);
    func_02003120();
    d                                = func_02080a10(0);
    d                                = func_02080a24(0) - d;
    ((Obj *) &data_0214e65c)->unk_14 = func_02003970(func_02080a10(0), d);
    d                                = func_02080a10(4);
    d                                = func_02080a24(4) - d;
    if (d == 0) {
        ((Obj *) &data_0214e65c)->unk_34 = 0;
    } else {
        ((Obj *) &data_0214e65c)->unk_34 = func_0207dc14(func_02080a10(4), d, 1);
    }
    func_02002fd0(&data_0214e674, 0);
    ((Obj *) &data_0214e65c)->unk_18 = data_021368c0;
    func_020063cc();
}
