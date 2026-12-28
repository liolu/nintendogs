/* compiler: 1.2/base */
/* func_020ca610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x36];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;

extern u8 *data_0215c66c;
extern u8 *data_0215ca3c;
extern u8 data_0215c618[];
extern void func_020b49bc(void);
extern void func_020b44b4(u8 *obj);
extern void func_02098ce8(int a, int b, int c, int d, int e);
extern void func_02097c18(int a, int b, int c);
extern void func_0209691c(void);
extern void func_02096ca0(int a, int b, int c, int d);
extern void func_020968fc(void);
extern void func_02098cbc(void);
extern BOOL func_020d6b58(void);
extern void func_020d8050(void);

void func_020b4270(Obj *obj) {
    s32 st = obj->unk_04;

    switch (st) {
        case 0:
            obj->unk_04 = 0x900;
            obj->unk_06 = 0;
            return;
        case 0x900:
            func_020b44b4((u8 *) obj);
            return;
        case 0x901:
            if (((Unk1 *) data_0215c66c)->unk_a4 != 0) {
                obj->unk_04 = 0x903;
                func_02098ce8(0, 0x4b0, 0, (int) func_020b49bc, 0);
            }
            return;
        case 0x902:
            if (((Unk1 *) data_0215c66c)->unk_a4 != 0) {
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 9;
            }
            return;
        case 0x903:
            if (((Unk1 *) data_0215c66c)->unk_6c == 2) {
                func_02097c18(0, 0, 0);
                func_02097c18(1, ((Unk2 *) data_0215ca3c)->unk_0e, 0);
                func_02097c18(6, 0, 0);
                func_0209691c();
                func_02096ca0(0, 0, 0, 1);
                func_02096ca0(1, ((Unk2 *) data_0215ca3c)->unk_0e, 0, 1);
                func_02096ca0(6, 0, 0, 1);
                func_020968fc();
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 12;
                func_02098cbc();
            }
            return;
        case 0x904:
            obj->unk_06 = (s16) obj->unk_06 + 1;
            if (!func_020d6b58() && (s16) obj->unk_06 < 180) {
                return;
            }
            obj->unk_04 = 1;
            obj->unk_0c = 1;
            if (((Unk3 *) data_0215c618)->unk_02 == 0) {
                return;
            }
            func_020d8050();
            return;
    }
}
