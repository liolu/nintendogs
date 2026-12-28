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
M2C_UNK func_01ffdb08();
M2C_UNK func_0202817c();
M2C_UNK func_02094078();

void func_020baf18(void) {
    u8 *p;
    s16 buf[2];

    p      = (u8 *) func_0202817c(func_01ffdb08(((Obj *) data_021592a8)->unk_11c));
    buf[0] = 0;
    buf[1] = 0x64;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x65;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x66;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x67;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x68;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x69;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x6A;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x38;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x35;
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0;
    func_02094078(buf, 1);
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
    func_02094078(buf, 1);
    buf[0] = 0;
    buf[1] = 0x45;
    func_02094078(buf, 1);
}
