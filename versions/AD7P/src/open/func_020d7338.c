#include "m2c.h"

extern s32 data_0215ac14;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_020d6780(s32);                             /* extern */
void func_020d675c(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_020d6fb0(void);                        /* extern */
s32 func_020815f8(void);                            /* extern */
void func_02080934(M2C_UNK, s32);                   /* extern */
u16 func_020d629c(u16);                             /* extern */
Obj *func_020d6fbc(void);                           /* extern */
u16 func_020d61f4(void);                            /* extern */
s32 func_020d67d0(M2C_UNK, u16 *);                  /* extern */
void func_020d7300(void);                           /* extern */
extern u16 data_0215ac00;
extern u16 data_0215ac04;

void func_020d7338(Unk1 *arg0) {
    u16 m;

    if (func_020d6780((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_0215ac14 != 0) {
        u16 out;
        func_020d675c((M2C_UNK) func_020d7300, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_020d6fb0();
            if (func_020815f8() != 0) {
                data_0215ac00 = 2;
            }
            func_02080934(func_020d6fb0(), 0xC0);
            data_0215ac04 = func_020d629c(data_0215ac04);
            q             = func_020d6fbc();
            q->f4         = data_0215ac04;
            q             = func_020d6fbc();
            q->f6         = func_020d61f4();
            if (func_020d67d0((M2C_UNK) func_020d7338, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_0215ac04 = func_020d629c(data_0215ac04);
            q             = func_020d6fbc();
            q->f4         = data_0215ac04;
            q             = func_020d6fbc();
            q->f6         = func_020d61f4();
            func_020d67d0((M2C_UNK) func_020d7338, &out);
            return;
        }
    }
}
