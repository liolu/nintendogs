#include "m2c.h"

extern s32 data_0214d154;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u16 f6;
} Obj;

s32 func_0208543c(s32);                             /* extern */
void func_02085418(M2C_UNK, u16 *);                 /* extern */
M2C_UNK func_02085c08(void);                        /* extern */
s32 func_020bf680(void);                            /* extern */
void func_020b0494(M2C_UNK, s32);                   /* extern */
u16 func_02084f98(u16);                             /* extern */
Obj *func_02085c14(void);                           /* extern */
u16 func_02084ef0(void);                            /* extern */
s32 func_02085474(M2C_UNK, u16 *);                  /* extern */
void func_02085f58(void);                           /* extern */
extern u16 data_0214d140;
extern u16 data_0214d144;

void func_02085f90(Unk1 *arg0) {
    u16 m;

    if (func_0208543c((s32) (u8 *) arg0) == 0) {
        return;
    }
    if (data_0214d154 != 0) {
        u16 out;
        func_02085418((M2C_UNK) func_02085f58, &out);
        return;
    }
    m = arg0->unk_08;
    switch (m) {
        case 5: {
            Obj *q;
            u16 out;
            func_02085c08();
            if (func_020bf680() != 0) {
                data_0214d140 = 2;
            }
            func_020b0494(func_02085c08(), 0xC0);
            data_0214d144 = func_02084f98(data_0214d144);
            q             = func_02085c14();
            q->f4         = data_0214d144;
            q             = func_02085c14();
            q->f6         = func_02084ef0();
            if (func_02085474((M2C_UNK) func_02085f90, &out) != 0) {
                return;
            }
            break;
        }
        case 4: {
            Obj *q;
            u16 out;
            data_0214d144 = func_02084f98(data_0214d144);
            q             = func_02085c14();
            q->f4         = data_0214d144;
            q             = func_02085c14();
            q->f6         = func_02084ef0();
            func_02085474((M2C_UNK) func_02085f90, &out);
            return;
        }
    }
}
