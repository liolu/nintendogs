#include "m2c.h"

#include "globals.h"

extern s32 data_0214a774;
extern char data_021338a0[12];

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
s32 func_02080b20(s32);
s32 func_02080b34(s32);
s32 func_020038fc(s32, s32);
s32 func_0207dd3c(s32, s32, s32);
M2C_UNK func_02002f5c(M2C_UNK *, M2C_UNK);

void func_02002fd8(void) {
    s32 d;

    func_020030d8();
    func_020058c4();
    ((Obj *) &data_0214a75c)->unk_0c = (u8 *) (BuildInfo - 0xb00);
    ((Obj *) &data_0214a75c)->unk_10 = func_02080b20(0);
    func_020030ac();
    d                                = func_02080b20(0);
    d                                = func_02080b34(0) - d;
    ((Obj *) &data_0214a75c)->unk_14 = func_020038fc(func_02080b20(0), d);
    d                                = func_02080b20(4);
    d                                = func_02080b34(4) - d;
    if (d == 0) {
        ((Obj *) &data_0214a75c)->unk_34 = 0;
    } else {
        ((Obj *) &data_0214a75c)->unk_34 = func_0207dd3c(func_02080b20(4), d, 1);
    }
    func_02002f5c(&data_0214a774, 0);
    ((Obj *) &data_0214a75c)->unk_18 = data_021338a0;
    func_02006358();
}
