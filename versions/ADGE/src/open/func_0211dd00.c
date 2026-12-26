#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    u8 unk_30[0x4c];
    s16 unk_7c;
} Obj;
s32 func_02116da0(s32 arg0);
void func_ov004_0215a140(void);
s32 func_02122174(s32 arg0);
s32 func_0211de24(s32 arg0);
void func_02117964(s32 arg0);
s32 func_02116cb4(s32 arg0);
void func_02116f14(s32 arg0);
s32 func_ov004_0215a770(void);
extern void *data_0215a064;
void func_0211dd00(Obj *arg0) {
    s16 var_r0;
    switch (arg0->unk_2e) {
        case 0:
            if (func_02116da0((s32) arg0) == 0) {
                return;
            }
            func_ov004_0215a140();
            ((Unk1 *) data_0215a064)->unk_20 |= 1;
            ((Unk1 *) data_0215a064)->unk_20 |= 2;
            return;
        case 1:
            if (func_02122174((s32) arg0) != 0) {
                return;
            }
            if (func_0211de24((s32) arg0) != 0) {
                return;
            }
            switch ((s16) arg0->unk_2a) {
                case 0:
                    var_r0 = (s16) func_ov004_0215a770();
                    if (var_r0 == -1) {
                        return;
                    }
                    arg0->unk_2a = 1;
                    arg0->unk_7c = var_r0;
                    func_02117964((s32) arg0);
                    return;
                case 1:
                    if (arg0->unk_7c == -1) {
                        arg0->unk_2a = 0;
                    }
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02116cb4((s32) arg0) != 0) {
                func_02116f14((s32) arg0);
            }
            return;
    }
}
