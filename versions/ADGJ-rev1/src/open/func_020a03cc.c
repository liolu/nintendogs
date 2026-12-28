#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;

void func_02095610(s32 arg0);
void func_0209565c(s32 arg0, s32 arg1);
void func_02095590(s32 arg0, s32 arg1);
s32 func_02095524(s32 arg0);
void func_02095784(s32 arg0);
void func_020bb394(void);

void func_020a03cc(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
            if (((Unk1 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_02154c70)->unk_9a) {
                case 0:
                    arg0->unk_2e                                   = 2;
                    arg0->unk_30                                   = 0;
                    M2C_FIELD((u8 *) (s32) arg0 + 0x100, s16 *, 0) = 1;
                    return;
                case 1:
                    func_0209565c((s32) arg0, 2);
                    func_02095590((s32) arg0, 0);
                    func_020bb394();
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) != 0) {
                func_02095784((s32) arg0);
            }
            return;
    }
}
