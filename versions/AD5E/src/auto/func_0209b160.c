/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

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

void func_0210761c(void);
void func_0211b9c0(void);
M2C_UNK func_0211b9dc(void);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c61c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0209b160(Obj *arg0) {
    s32 temp_r0;

    if (arg0->unk_08 != 0) {
        arg0->unk_0c = 6;
        func_0211c61c(2, 0, 0);
        func_0211c61c(2, 2, 0);
        func_0211c5fc(2, 0, 1);
        func_0211c5fc(2, 2, 1);
        func_0210761c();
        return;
    }
    if ((((Unk1 *) data_02159f08)->unk_bc == 0x17) && (func_0211b9dc() == 0)) {
        return;
    }
    func_0211b9c0();
    func_0211c5fc(2, 2, 1);
    temp_r0 = arg0->unk_0c;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_0211c61c(2, 2, 0);
            func_0211c61c(2, 0, 1);
            func_0211c5fc(2, 0, 1);
            arg0->unk_00 = 0;
            arg0->unk_0c = 1;
            return;
        case 1:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_0211c61c(2, 0, 0);
            arg0->unk_00 = 0;
            arg0->unk_0c = 2;
            func_0210761c();
            return;
    }
}
