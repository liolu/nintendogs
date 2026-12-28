#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x24];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    u16 unk_34;
    u16 unk_36;
} Obj;
extern s32 func_020f7178(void);
extern void func_020f25d4(s32);
extern void func_020f1d40(void);
extern s32 func_01ffda04(s16);
extern void func_020f264c(s32);
extern s32 func_02027508(s32);
extern void func_02072320(void *, s32);
extern void func_020ed42c(s32, s32, s32);
void func_020ed5f8(s32 arg0, s32 arg1) {
    u8 *base;
    s32 mode;
    s16 i;
    s32 o;
    s32 v;

    base                   = data_02154dd8;
    mode                   = *(s16 *) ((u8 *) data_021471a0[arg0] + 2);
    i                      = 0;
    ((Obj *) base)->unk_36 = 0;
    ((Obj *) base)->unk_34 = (u16) arg1;
    if (mode == 0x12) {
        if (func_020f7178() != -0xb) {
            s32 busy = ((Unk1 *) data_02154dd8)->unk_04 || ((Unk1 *) data_02154dd8)->unk_2c;

            if (busy) {
                goto end;
            }
            func_020f25d4(5);
        }
    } else if (mode == 0x16) {
        if (arg1 > 0x3b) {
            func_020f1d40();
        } else {
            for (i = 0; i < 3; i = (s16) (i + 1)) {
                o = func_01ffda04(i);
                if (o != 0) {
                    func_020f264c(o);
                }
            }
        }
    } else {
        for (i = 0; i < 3; i = (s16) (i + 1)) {
            o = func_01ffda04(i);
            if (o == 0) {
                continue;
            }
            v = *(u16 *) (func_02027508(o) + 0x26);
            {
                s32 flag = 0;

                switch (mode - 0xb) {
                    case 0:
                        if (v == 1) {
                            flag = 1;
                        }
                        break;
                    case 1:
                        if (v == 3) {
                            flag = 1;
                        }
                        break;
                    case 2:
                        if (v == 0) {
                            flag = 1;
                        }
                        break;
                    case 3:
                        if (v == 4) {
                            flag = 1;
                        }
                        break;
                    case 4:
                        if (v == 2) {
                            flag = 1;
                        }
                        break;
                }
                if (flag != 0) {
                    func_020f264c(o);
                }
            }
        }
    }
end:
    func_02072320(base + 8, 0);
    func_020ed42c(arg0, arg1, 0x7f);
}
