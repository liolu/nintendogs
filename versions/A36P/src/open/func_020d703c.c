#include "m2c.h"

extern s32 data_0215ad34;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_020d6484(s32);                             /* extern */
void func_020d6460(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_020d6cb4(void);                        /* extern */
s32 func_02080e64(void);                            /* extern */
void func_020800d4(M2C_UNK, s32);                   /* extern */
u16 func_020d5fa0(u16);                             /* extern */
Obj *func_020d6cc0(void);                           /* extern */
u16 func_020d5ef8(void);                            /* extern */
s32 func_020d64d4(M2C_UNK, u16 *);                  /* extern */
void func_020d7004(void);                           /* extern */
extern u16 data_0215ad20;
extern u16 data_0215ad24;

void func_020d703c(Unk1 *arg0) {
    u16 m;

    if (func_020d6484((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_0215ad34 != 0) {
        u16 out;
        func_020d6460((M2C_UNK) func_020d7004, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_020d6cb4();
            if (func_02080e64() != 0) {
                data_0215ad20 = 2;
            }
            func_020800d4(func_020d6cb4(), 0xC0);
            data_0215ad24 = func_020d5fa0(data_0215ad24);
            q             = func_020d6cc0();
            q->f4         = data_0215ad24;
            q             = func_020d6cc0();
            q->f6         = func_020d5ef8();
            if (func_020d64d4((M2C_UNK) func_020d703c, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_0215ad24 = func_020d5fa0(data_0215ad24);
            q             = func_020d6cc0();
            q->f4         = data_0215ad24;
            q             = func_020d6cc0();
            q->f6         = func_020d5ef8();
            func_020d64d4((M2C_UNK) func_020d703c, &out);
            return;
        }
    }
}
