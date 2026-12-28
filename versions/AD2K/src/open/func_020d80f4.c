#include "m2c.h"

extern s32 data_0215db34;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_020d753c(s32);                             /* extern */
void func_020d7518(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_020d7d6c(void);                        /* extern */
s32 func_0207c6c0(void);                            /* extern */
void func_0207b994(M2C_UNK, s32);                   /* extern */
u16 func_020d7058(u16);                             /* extern */
Obj *func_020d7d78(void);                           /* extern */
u16 func_020d6fb0(void);                            /* extern */
s32 func_020d758c(M2C_UNK, u16 *);                  /* extern */
void func_020d80bc(void);                           /* extern */
extern u16 data_0215db20;
extern u16 data_0215db24;

void func_020d80f4(Unk1 *arg0) {
    u16 m;

    if (func_020d753c((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_0215db34 != 0) {
        u16 out;
        func_020d7518((M2C_UNK) func_020d80bc, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_020d7d6c();
            if (func_0207c6c0() != 0) {
                data_0215db20 = 2;
            }
            func_0207b994(func_020d7d6c(), 0xC0);
            data_0215db24 = func_020d7058(data_0215db24);
            q             = func_020d7d78();
            q->f4         = data_0215db24;
            q             = func_020d7d78();
            q->f6         = func_020d6fb0();
            if (func_020d758c((M2C_UNK) func_020d80f4, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_0215db24 = func_020d7058(data_0215db24);
            q             = func_020d7d78();
            q->f4         = data_0215db24;
            q             = func_020d7d78();
            q->f6         = func_020d6fb0();
            func_020d758c((M2C_UNK) func_020d80f4, &out);
            return;
        }
    }
}
