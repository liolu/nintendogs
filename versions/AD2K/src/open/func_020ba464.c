#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x2c];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0xe6];
    s16 unk_112;
    s16 unk_114;
} Obj;
void func_020ae984(s32, s32);
void func_020ae8b8(s32, s32);
s32 func_01ffd77c(s32);
s32 func_0202324c(s32);
void func_0209613c(s32, s32);
s32 func_0210d624(void);
void func_02095bcc(s32, s32, s32);
void func_02023254(s32);
void func_02098ce8(s32, s32, s32, s32, s32);
s32 func_020ba98c(s32, s32);
void func_0203d288(s32);
void func_02097bc8(s32);
void func_02097c18(s32, s32, s32);
void func_0209691c(void);
s32 func_02096ca0(s32, s32, s32, s32);
void func_020968fc(void);
void func_02098cbc(void);
void func_020ba464(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_0215c66c)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_0215c66c)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_0215ca3c)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_02098ce8(0, 0x4B0, 0, (s32) func_020ba98c, 0);
                    } else {
                        func_020ae984((s32) arg0, 0x19);
                        func_020ae8b8((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffd77c(f);
                    base = func_0202324c(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_0209613c(t, func_0210d624());
                    func_02095bcc(base, (s32) data_0215af9c + 0x1C, (s32) data_0215af9c + 0x2C);
                    func_02023254(v);
                    return;
                case 1:
                    func_020ae984((s32) arg0, 0x16);
                    func_020ae8b8((s32) arg0, 0);
                    func_02110aac();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_0215c66c)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_0203d288((s8) f);
            func_02097bc8(f);
            func_02097c18(0, 0, 0);
            func_0209691c();
            func_02096ca0(0, 0, 0, 1);
            idx = (u16) f;
            func_02096ca0(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_02096ca0(2, idx, i, 1);
            }
            func_020968fc();
            func_02098cbc();
            func_020ae984((s32) arg0, 0x19);
            func_020ae8b8((s32) arg0, 0);
            return;
    }
}
