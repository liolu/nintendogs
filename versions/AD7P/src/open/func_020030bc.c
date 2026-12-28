#include "m2c.h"

#include "globals.h"

extern s32 data_0214ef78;
extern char data_02137160[12];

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
void func_020031bc(void);
void func_020059a8(void);
void func_02003190(void);
void func_0200643c(void);
s32 func_02080c4c(s32);
s32 func_02080c60(s32);
s32 func_020039e0(s32, s32);
s32 func_0207dc5c(s32, s32, s32);
M2C_UNK func_02003040(M2C_UNK *, M2C_UNK);

void func_020030bc(void) {
    s32 d;

    func_020031bc();
    func_020059a8();
    ((Obj *) &data_0214ef60)->unk_0c = (u8 *) (BuildInfo - 0xb4c);
    ((Obj *) &data_0214ef60)->unk_10 = func_02080c4c(0);
    func_02003190();
    d                                = func_02080c4c(0);
    d                                = func_02080c60(0) - d;
    ((Obj *) &data_0214ef60)->unk_14 = func_020039e0(func_02080c4c(0), d);
    d                                = func_02080c4c(4);
    d                                = func_02080c60(4) - d;
    if (d == 0) {
        ((Obj *) &data_0214ef60)->unk_34 = 0;
    } else {
        ((Obj *) &data_0214ef60)->unk_34 = func_0207dc5c(func_02080c4c(4), d, 1);
    }
    func_02003040(&data_0214ef78, 0);
    ((Obj *) &data_0214ef60)->unk_18 = data_02137160;
    func_0200643c();
}
