#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Unk1;
s32 func_020ad8e4(s32 arg0);
void func_020ad930(s32 arg0, s32 arg1);
void func_020ad864(s32 arg0, s32 arg1);
s32 func_020ad7f8(s32 arg0);
void func_020ada58(s32 arg0);
void func_020b823c(void);
void func_02097b4c(s32, s32, s32, s32, s32);
void func_0209a944(void);
void func_0209a910(void);

typedef struct {
    u8 unk_00[0xA4];
    s32 fA4;
} St;

typedef struct {
    u8 unk_00[0x2A];
    s16 f2A;
    s16 f2C;
    s16 f2E;
} Obj;

void func_020b8108(Unk1 *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020ad8e4((s32) arg0) != 0) {
                arg0->unk_2a = 0;
            }
            return;
        case 1:
            switch (arg0->unk_2a) {
                case 0:
                    if (((Unk2 *) data_02158ec4)->unk_a4 == 0) {
                        return;
                    }
                    arg0->unk_2a = 1;
                    func_02097b4c(2, 0xCFC, 0, (s32) func_020b823c, 0);
                    func_0209a944();
                    return;
                case 1:
                    if (((Unk2 *) data_02158ec4)->unk_a4 == 0) {
                        return;
                    }
                    func_020ad930((s32) arg0, 2);
                    func_020ad864((s32) arg0, 0);
                    func_0209a910();
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_020ada58((s32) arg0);
            return;
    }
}
