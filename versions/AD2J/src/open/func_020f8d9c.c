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
extern void func_020f86cc(void *arg0);
extern void func_020e5ba0(void);
extern void func_020e5b90(void);
extern void func_020e5b80(void);
extern void func_020e5b30(s32 arg0);
void func_020f8d9c(Obj *arg0) {
    s32 i;
    Unk1 *q;

    q = (Unk1 *) ((s32 *) ((s32) arg0 + 0x174));
    for (i = 0; i < 3; i++) {
        if (arg0->unk_04 == i * 0x28) {
            func_020f86cc((void *) ((s32) arg0 + 0xa8 + i * 0x20));
            switch (i) {
                case 0:
                    func_020e5ba0();
                    break;
                case 1:
                    func_020e5b90();
                    break;
                case 2:
                    func_020e5b80();
                    break;
            }
        }
    }
    if (arg0->unk_04 == 0x8C) {
        func_020f86cc((void *) ((s32) arg0 + 0x108));
        func_020e5b30(q->unk_0c / 100);
    }
    arg0->unk_04 = arg0->unk_04 + 1;
    if (arg0->unk_04 > 0xBE) {
        ((Unk2 *) data_0215563c)->unk_198 = 1;
    }
}
