#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x76];
    u16 unk_76;
    u16 unk_78;
    s16 unk_7a;
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_020bcf08();
s32 func_020c1f34();
void func_020942c0();
void func_020bca08();

void func_020af664(Obj *arg0) {
    s16 buf[2];
    s32 idx;
    s32 v;
    s32 x;

    if (arg0->unk_7c != -1) {
        x            = func_020bcf08(arg0->unk_7c);
        arg0->unk_7e = -1;
        switch (x) {
            case 2:
            case 7:
            case 0xF: {
                s16 cur = arg0->unk_7c;

                buf[0] = 0;
                buf[1] = cur;
                func_020942c0((M2C_UNK) buf, 1);
                break;
            }
            case 0:
            case 1: {
                s16 buf2[2];
                s16 cur;
                s32 r;

                idx = arg0->unk_7a;
                if ((idx < 0) || ((s32) ((Unk1 *) data_02159468)->unk_20 <= idx)) {
                    v = 0;
                } else {
                    v = M2C_FIELD(data_02159468 + idx * 4, s32 *, 4);
                }
                if (v != 0) {
                    r       = (func_020c1f34(v) << 4) >> 16;
                    cur     = arg0->unk_7c;
                    buf2[0] = 0;
                    buf2[1] = cur;
                    func_020942c0((M2C_UNK) buf2, r);
                }
                break;
            }
        }
    }
    arg0->unk_7c = -1;
    func_020bca08(0);
    arg0->unk_76 = 0;
    arg0->unk_78 = 0;
}
