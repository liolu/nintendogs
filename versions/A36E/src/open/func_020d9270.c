#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020d1354(void);
s32 func_020d134c(void);
void func_020aca28(void *);
void func_ov004_021585f4(void);
void func_020d9270(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020d1354();
            if (arg0->unk_bc >= -func_020d134c()) {
                return;
            }
            func_020aca28(data_021538d8);
            func_ov004_021585f4();
            return;
        case 2:
            return;
    }
}
