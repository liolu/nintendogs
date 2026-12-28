#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0a[0x1a];
    u16 unk_24;
    u16 unk_26;
} Obj;
s32 func_02118880(void);
s32 func_021127c4(void *arg0);
s32 func_020910b0(void);
s32 func_01ffdb08(s16 arg0);
s32 func_020270d0(s32 arg0);
void func_0211a010(s32 arg0, s32 arg1);
void func_02119ac0(s32 arg0, s16 arg1);
void func_02115d74(s16 arg0);
s32 func_02114028(Obj *arg0, s32 arg1) {
    s16 i;
    s16 type;
    s16 mode;
    s32 idx;
    s32 key;
    s32 o;
    u16 bit;

    type = *(s16 *) ((u8 *) data_0214d520[arg0->unk_24] + 2);
    if (func_02118880() != 0) {
        return -1;
    }
    for (i = 0; i < *(s32 *) (s32) arg0; i = (s16) (i + 1)) {
        bit = (u16) (1 << i);
        if ((arg0->unk_04 & bit) != 0) {
            if (arg1 == *(s16 *) ((s32) arg0 + i * 2 + 0x12)) {
                if (*(s32 *) ((s32) arg0 + i * 4 + 0x18) != 0) {
                    arg0->unk_06 |= bit;
                    return i;
                }
            }
        }
    }
    idx = func_021127c4((void *) (s32) arg0);
    if (idx != -1) {
        *(s16 *) ((s32) arg0 + idx * 2 + 0x12) = arg1;
        bit                                    = (u16) (1 << idx);
        arg0->unk_04 |= bit;
        arg0->unk_06 |= bit;
        arg0->unk_08 |= bit;
        *(s32 *) ((s32) arg0 + idx * 4 + 0x28) = 0;
        arg0->unk_26 &= ~bit;
        if (*(s16 *) ((s32) arg0 + idx * 2 + 0xC) == 0x1F) {
            mode = ((Unk1 *) data_0215bb64)->unk_02;
            if (mode != 4 && mode != 5) {
                key = func_020910b0();
                for (i = 0; i < 3; i = (s16) (i + 1)) {
                    o = func_01ffdb08(i);
                    if (o != 0) {
                        if (key == -1) {
                            func_0211a010(o, arg1);
                        } else if (func_020270d0(o) != 0 && key == i) {
                            func_0211a010(o, arg1);
                            func_02119ac0(arg1, i);
                        }
                    }
                }
            }
        }
    }
    if (((Unk2 *) data_0215bbb4)->unk_04 == 0 && (type == 8 || type == 0x1A || type == 0x20)) {
        func_02115d74(type);
    }
    return idx;
}
