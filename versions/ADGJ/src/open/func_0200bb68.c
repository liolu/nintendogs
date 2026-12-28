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
extern s32 func_02067cc4(void);
extern void func_02010acc(s32);
extern void func_02010238(void);
extern s32 func_01ffda04(s16);
extern void func_02010b44(s32);
extern s32 func_02030e80(s32);
extern void func_020a1f94(void *, s32);
extern void func_0200b99c(s32, s32, s32);
void func_0200bb68(s32 arg0, s32 arg1) {
    u8 *base;
    s32 mode;
    s16 i;
    s32 o;
    s32 v;

    base                   = data_0214a3e4;
    mode                   = *(s16 *) ((u8 *) data_02132970[arg0] + 2);
    i                      = 0;
    ((Obj *) base)->unk_36 = 0;
    ((Obj *) base)->unk_34 = (u16) arg1;
    if (mode == 0x12) {
        if (func_02067cc4() != -0xb) {
            s32 busy = ((Unk1 *) data_0214a3e4)->unk_04 || ((Unk1 *) data_0214a3e4)->unk_2c;

            if (busy) {
                goto end;
            }
            func_02010acc(5);
        }
    } else if (mode == 0x16) {
        if (arg1 > 0x3b) {
            func_02010238();
        } else {
            for (i = 0; i < 3; i = (s16) (i + 1)) {
                o = func_01ffda04(i);
                if (o != 0) {
                    func_02010b44(o);
                }
            }
        }
    } else {
        for (i = 0; i < 3; i = (s16) (i + 1)) {
            o = func_01ffda04(i);
            if (o == 0) {
                continue;
            }
            v = *(u16 *) (func_02030e80(o) + 0x26);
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
                    func_02010b44(o);
                }
            }
        }
    }
end:
    func_020a1f94(base + 8, 0);
    func_0200b99c(arg0, arg1, 0x7f);
}
