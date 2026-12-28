#include "m2c.h"

extern s32 data_021563b4;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_0211d0ac(s32);                             /* extern */
void func_0211d088(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_0211d878(void);                        /* extern */
s32 func_020807a4(void);                            /* extern */
void func_0207fa08(M2C_UNK, s32);                   /* extern */
u16 func_0211cc08(u16);                             /* extern */
Obj *func_0211d884(void);                           /* extern */
u16 func_0211cb60(void);                            /* extern */
s32 func_0211d0e4(M2C_UNK, u16 *);                  /* extern */
void func_0211dbc8(void);                           /* extern */
extern u16 data_021563a0;
extern u16 data_021563a4;

void func_0211dc00(Unk1 *arg0) {
    u16 m;

    if (func_0211d0ac((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_021563b4 != 0) {
        u16 out;
        func_0211d088((M2C_UNK) func_0211dbc8, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_0211d878();
            if (func_020807a4() != 0) {
                data_021563a0 = 2;
            }
            func_0207fa08(func_0211d878(), 0xC0);
            data_021563a4 = func_0211cc08(data_021563a4);
            q             = func_0211d884();
            q->f4         = data_021563a4;
            q             = func_0211d884();
            q->f6         = func_0211cb60();
            if (func_0211d0e4((M2C_UNK) func_0211dc00, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_021563a4 = func_0211cc08(data_021563a4);
            q             = func_0211d884();
            q->f4         = data_021563a4;
            q             = func_0211d884();
            q->f6         = func_0211cb60();
            func_0211d0e4((M2C_UNK) func_0211dc00, &out);
            return;
        }
    }
}
