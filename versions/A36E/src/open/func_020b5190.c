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
s32 func_020aa9f4(s32 arg0);
void func_020aaa40(s32 arg0, s32 arg1);
void func_020aa974(s32 arg0, s32 arg1);
s32 func_020aa908(s32 arg0);
void func_020aab68(s32 arg0);
void func_020b52c4(void);
void func_02094fe0(s32, s32, s32, s32, s32);
void func_02097d94(void);
void func_02097d60(void);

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

void func_020b5190(Unk1 *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020aa9f4((s32) arg0) != 0) {
                arg0->unk_2a = 0;
            }
            return;
        case 1:
            switch (arg0->unk_2a) {
                case 0:
                    if (((Unk2 *) data_021534f4)->unk_a4 == 0) {
                        return;
                    }
                    arg0->unk_2a = 1;
                    func_02094fe0(2, 0xCFC, 0, (s32) func_020b52c4, 0);
                    func_02097d94();
                    return;
                case 1:
                    if (((Unk2 *) data_021534f4)->unk_a4 == 0) {
                        return;
                    }
                    func_020aaa40((s32) arg0, 2);
                    func_020aa974((s32) arg0, 0);
                    func_02097d60();
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_020aab68((s32) arg0);
            return;
    }
}
