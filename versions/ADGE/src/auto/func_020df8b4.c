/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_020ebbdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020df8b4(Obj *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->unk_10;
    switch (temp_r1) {                              /* irregular */
        case 0:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if (arg0->unk_00 == 0x4B) {
                arg0->unk_0c  = -0x1000;
                arg0->unk_00    = 0;
                arg0->unk_10 = 1;
            }
            break;
        case 1:
            arg0->unk_0c = (s32) (arg0->unk_0c + 0x80);
            arg0->unk_08   = (s32) (arg0->unk_08 + arg0->unk_0c);
            if ((s32) arg0->unk_0c > 0) {
                arg0->unk_10 = 2;
                arg0->unk_0c  = 0;
            }
            break;
        case 2:
            arg0->unk_0c = (s32) (arg0->unk_0c + 0x800);
            arg0->unk_08   = (s32) (arg0->unk_08 + arg0->unk_0c);
            if ((s32) arg0->unk_08 > 0) {
                if (arg0->unk_04 != 0) {
                    arg0->unk_0c  = 0;
                    arg0->unk_08    = 0;
                    arg0->unk_04    = 0;
                    arg0->unk_10 = 0;
                } else {
                    arg0->unk_0c = -0x3000;
                    arg0->unk_08   = 0;
                    arg0->unk_04   = (s32) (arg0->unk_04 + 1);
                }
            }
            break;
    }
    func_020ebbdc(0, 0, 0, (s32) (arg0->unk_08 * 0x10) >> 0x10);
}
