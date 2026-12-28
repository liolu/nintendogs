#include "m2c.h"

#include "globals.h"

extern s32 data_021495b4;
extern char data_02132800[12];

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
void func_020030d8(void);
void func_020058c4(void);
void func_020030ac(void);
void func_02006358(void);
s32 func_020b0794(s32);
s32 func_020b07a8(s32);
s32 func_020038fc(s32, s32);
s32 func_020ad9b0(s32, s32, s32);
M2C_UNK func_02002f5c(M2C_UNK *, M2C_UNK);

void func_02002fd8(void) {
    s32 d;

    func_020030d8();
    func_020058c4();
    ((Obj *) &data_0214959c)->unk_0c = (u8 *) (BuildInfo - 0xb00);
    ((Obj *) &data_0214959c)->unk_10 = func_020b0794(0);
    func_020030ac();
    d                                = func_020b0794(0);
    d                                = func_020b07a8(0) - d;
    ((Obj *) &data_0214959c)->unk_14 = func_020038fc(func_020b0794(0), d);
    d                                = func_020b0794(4);
    d                                = func_020b07a8(4) - d;
    if (d == 0) {
        ((Obj *) &data_0214959c)->unk_34 = 0;
    } else {
        ((Obj *) &data_0214959c)->unk_34 = func_020ad9b0(func_020b0794(4), d, 1);
    }
    func_02002f5c(&data_021495b4, 0);
    ((Obj *) &data_0214959c)->unk_18 = data_02132800;
    func_02006358();
}
