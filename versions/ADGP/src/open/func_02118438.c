#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
extern void func_02117d64(void *arg0);
extern void func_021042b0(void);
extern void func_021042a0(void);
extern void func_02104290(void);
extern void func_02104240(s32 arg0);
void func_02118438(Obj *arg0) {
    s32 i;
    Unk1 *q;

    q = (Unk1 *) ((s32 *) ((s32) arg0 + 0x174));
    for (i = 0; i < 3; i++) {
        if (arg0->unk_04 == i * 0x28) {
            func_02117d64((void *) ((s32) arg0 + 0xa8 + i * 0x20));
            switch (i) {
                case 0:
                    func_021042b0();
                    break;
                case 1:
                    func_021042a0();
                    break;
                case 2:
                    func_02104290();
                    break;
            }
        }
    }
    if (arg0->unk_04 == 0x8C) {
        func_02117d64((void *) ((s32) arg0 + 0x108));
        func_02104240(q->unk_0c / 100);
    }
    arg0->unk_04 = arg0->unk_04 + 1;
    if (arg0->unk_04 > 0xBE) {
        ((Unk2 *) data_0215bdfc)->unk_198 = 1;
    }
}
