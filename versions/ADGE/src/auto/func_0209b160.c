/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_020d6a1c(void);
void func_020eadc0(void);
M2C_UNK func_020eaddc(void);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eba1c(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_0209b160(Obj *arg0) {
    s32 temp_r0;

    if (arg0->unk_08 != 0) {
        arg0->unk_0c = 6;
        func_020eba1c(2, 0, 0);
        func_020eba1c(2, 2, 0);
        func_020eb9fc(2, 0, 1);
        func_020eb9fc(2, 2, 1);
        func_020d6a1c();
        return;
    }
    if ((((Unk1 *) data_02159e70)->unk_bc == 0x17) && (func_020eaddc() == 0)) {
        return;
    }
    func_020eadc0();
    func_020eb9fc(2, 2, 1);
    temp_r0 = arg0->unk_0c;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_020eba1c(2, 2, 0);
            func_020eba1c(2, 0, 1);
            func_020eb9fc(2, 0, 1);
            arg0->unk_00   = 0;
            arg0->unk_0c = 1;
            return;
        case 1:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_020eba1c(2, 0, 0);
            arg0->unk_00   = 0;
            arg0->unk_0c = 2;
            func_020d6a1c();
            return;
    }
}
