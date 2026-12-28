#include "m2c.h"

extern s32 data_0215ab94;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_020d64f0(s32);                             /* extern */
void func_020d64cc(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_020d6d20(void);                        /* extern */
s32 func_020813d8(void);                            /* extern */
void func_02080704(M2C_UNK, s32);                   /* extern */
u16 func_020d600c(u16);                             /* extern */
Obj *func_020d6d2c(void);                           /* extern */
u16 func_020d5f64(void);                            /* extern */
s32 func_020d6540(M2C_UNK, u16 *);                  /* extern */
void func_020d7070(void);                           /* extern */
extern u16 data_0215ab80;
extern u16 data_0215ab84;

void func_020d70a8(Unk1 *arg0) {
    u16 m;

    if (func_020d64f0((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_0215ab94 != 0) {
        u16 out;
        func_020d64cc((M2C_UNK) func_020d7070, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_020d6d20();
            if (func_020813d8() != 0) {
                data_0215ab80 = 2;
            }
            func_02080704(func_020d6d20(), 0xC0);
            data_0215ab84 = func_020d600c(data_0215ab84);
            q             = func_020d6d2c();
            q->f4         = data_0215ab84;
            q             = func_020d6d2c();
            q->f6         = func_020d5f64();
            if (func_020d6540((M2C_UNK) func_020d70a8, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_0215ab84 = func_020d600c(data_0215ab84);
            q             = func_020d6d2c();
            q->f4         = data_0215ab84;
            q             = func_020d6d2c();
            q->f6         = func_020d5f64();
            func_020d6540((M2C_UNK) func_020d70a8, &out);
            return;
        }
    }
}
