/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} Obj;

void func_021118ec(Obj *arg0) {
    s16 var_ip;
    void *var_r3;

    var_ip                       = 0;
    arg0->unk_00    = 0x434D5045;
    arg0->unk_04    = 0;
    arg0->unk_06    = 0;
    arg0->unk_08    = 0;
    arg0->unk_0a  = 0;
    arg0->unk_0c  = 0;
    arg0->unk_0e  = 0;
    arg0->unk_10 = 0;
    arg0->unk_12 = 0;
    arg0->unk_14 = 0;
    arg0->unk_16 = 0;
    var_r3                       = (u8 *) arg0 + 0x18;
    do {
        ((Unk1 *) var_r3)->unk_00 = 0;
        ((Unk1 *) var_r3)->unk_02 = -1;
        ((Unk1 *) var_r3)->unk_04 = 0;
        ((Unk1 *) var_r3)->unk_06 = 0;
        var_ip += 1;
        ((Unk1 *) var_r3)->unk_08 = 0;
        var_r3 += 0xA;
    } while ((s32) var_ip < 4);
}
