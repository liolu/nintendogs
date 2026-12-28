#include "m2c.h"

extern s32 data_02157b54;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_0211f988(s32);                             /* extern */
void func_0211f964(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_02120154(void);                        /* extern */
s32 func_0208465c(void);                            /* extern */
void func_02080820(M2C_UNK, s32);                   /* extern */
u16 func_0211f4e4(u16);                             /* extern */
Obj *func_02120160(void);                           /* extern */
u16 func_0211f43c(void);                            /* extern */
s32 func_0211f9c0(M2C_UNK, u16 *);                  /* extern */
void func_021204a4(void);                           /* extern */
extern u16 data_02157b40;
extern u16 data_02157b44;

void func_021204dc(Unk1 *arg0) {
    u16 m;

    if (func_0211f988((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_02157b54 != 0) {
        u16 out;
        func_0211f964((M2C_UNK) func_021204a4, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_02120154();
            if (func_0208465c() != 0) {
                data_02157b40 = 2;
            }
            func_02080820(func_02120154(), 0xC0);
            data_02157b44 = func_0211f4e4(data_02157b44);
            q             = func_02120160();
            q->f4         = data_02157b44;
            q             = func_02120160();
            q->f6         = func_0211f43c();
            if (func_0211f9c0((M2C_UNK) func_021204dc, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_02157b44 = func_0211f4e4(data_02157b44);
            q             = func_02120160();
            q->f4         = data_02157b44;
            q             = func_02120160();
            q->f6         = func_0211f43c();
            func_0211f9c0((M2C_UNK) func_021204dc, &out);
            return;
        }
    }
}
