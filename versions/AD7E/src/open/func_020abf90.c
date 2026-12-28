#include "m2c.h"

extern s32 data_02158894;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_020ab3d8(s32);                             /* extern */
void func_020ab3b4(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_020abc08(void);                        /* extern */
s32 func_020815f8(void);                            /* extern */
void func_02080934(M2C_UNK, s32);                   /* extern */
u16 func_020aaef4(u16);                             /* extern */
Obj *func_020abc14(void);                           /* extern */
u16 func_020aae4c(void);                            /* extern */
s32 func_020ab428(M2C_UNK, u16 *);                  /* extern */
void func_020abf58(void);                           /* extern */
extern u16 data_02158880;
extern u16 data_02158884;

void func_020abf90(Unk1 *arg0) {
    u16 m;

    if (func_020ab3d8((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_02158894 != 0) {
        u16 out;
        func_020ab3b4((M2C_UNK) func_020abf58, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_020abc08();
            if (func_020815f8() != 0) {
                data_02158880 = 2;
            }
            func_02080934(func_020abc08(), 0xC0);
            data_02158884 = func_020aaef4(data_02158884);
            q             = func_020abc14();
            q->f4         = data_02158884;
            q             = func_020abc14();
            q->f6         = func_020aae4c();
            if (func_020ab428((M2C_UNK) func_020abf90, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_02158884 = func_020aaef4(data_02158884);
            q             = func_020abc14();
            q->f4         = data_02158884;
            q             = func_020abc14();
            q->f6         = func_020aae4c();
            func_020ab428((M2C_UNK) func_020abf90, &out);
            return;
        }
    }
}
