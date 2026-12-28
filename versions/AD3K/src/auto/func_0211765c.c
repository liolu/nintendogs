/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1cb8];
    s16 unk_1cb8;
} Obj;

void func_02109bf8(void);
void func_0211a1a0(M2C_UNK);
void func_0211a2d8(M2C_UNK);

void func_0211765c(Obj *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;

    arg0->unk_00 = 0;
    temp_r0      = ((Unk1 *) data_0215ec98)->unk_b4;
    if ((temp_r0 == 4) || (temp_r0 == 0x1E) || (temp_r0 == 0x26)) {
        func_0211a1a0((s32) arg0 + 0x234);
        func_0211a1a0((s32) arg0 + 0x254);
        func_0211a1a0((s32) arg0 + 0x274);
        temp_r0_2 = arg0->unk_1cb8;
        switch (temp_r0_2) {                        /* irregular */
            case 0:
                return;
            case 1:
                func_0211a1a0((s32) arg0 + 0x294);
                return;
            case 2:
                func_0211a1a0((s32) arg0 + 0x294);
                func_0211a1a0((s32) arg0 + 0x2B4);
                func_0211a1a0((s32) arg0 + 0x2D4);
                return;
        }
    } else {
        func_0211a2d8((s32) arg0 + 0x234);
        func_0211a2d8((s32) arg0 + 0x254);
        func_0211a2d8((s32) arg0 + 0x274);
        func_0211a2d8((s32) arg0 + 0x294);
        func_0211a2d8((s32) arg0 + 0x2B4);
        func_0211a2d8((s32) arg0 + 0x2D4);
        func_02109bf8();
    }
}
