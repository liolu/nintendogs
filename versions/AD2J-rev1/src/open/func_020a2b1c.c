#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 a;
    s16 b;
} Msg;

#include "m2c.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
} Obj;
M2C_UNK func_01ffda04();
M2C_UNK func_02028144();
M2C_UNK func_020c99e8();

void func_020a2b1c(void) {
    u8 *p;
    s16 buf[2];

    p      = (u8 *) func_02028144(func_01ffda04(((Obj *) data_02153720)->unk_11c));
    buf[0] = 0;
    buf[1] = 0x64;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x65;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x66;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x67;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x68;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x69;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x6A;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x38;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x35;
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0;
    func_020c99e8(buf, 1);
    switch (p[3]) {
        case 1:
            buf[0] = 1;
            buf[1] = 5;
            break;
        default:
            buf[0] = 1;
            buf[1] = 4;
            break;
    }
    func_020c99e8(buf, 1);
    buf[0] = 0;
    buf[1] = 0x45;
    func_020c99e8(buf, 1);
}
