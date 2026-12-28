/* compiler: 1.2/base */
/* func_020b3150 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_02159060;
extern u8 *data_0215942c;
extern u8 data_02159010[];
extern void func_020b38a0(void);
extern void func_020b3394(u8 *obj);
extern void func_02097b94(int a, int b, int c, int d, int e);
extern void func_02096c20(int a, int b, int c);
extern void func_02095a0c(void);
extern void func_02095d6c(int a, int b, int c, int d);
extern void func_020959ec(void);
extern void func_02097b68(void);
extern BOOL func_020d5aa0(void);
extern void func_020d6f98(void);

void func_020b3150(Obj *obj) {
    s32 st = obj->unk_04;

    switch (st) {
        case 0:
            obj->unk_04 = 0x900;
            obj->unk_06 = 0;
            return;
        case 0x900:
            func_020b3394((u8 *) obj);
            return;
        case 0x901:
            if (((Unk1 *) data_02159060)->unk_a4 != 0) {
                obj->unk_04 = 0x903;
                func_02097b94(0, 0x4b0, 0, (int) func_020b38a0, 0);
            }
            return;
        case 0x902:
            if (((Unk1 *) data_02159060)->unk_a4 != 0) {
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 9;
            }
            return;
        case 0x903:
            if (((Unk1 *) data_02159060)->unk_6c == 2) {
                func_02096c20(0, 0, 0);
                func_02096c20(1, ((Unk2 *) data_0215942c)->unk_0e, 0);
                func_02096c20(6, 0, 0);
                func_02095a0c();
                func_02095d6c(0, 0, 0, 1);
                func_02095d6c(1, ((Unk2 *) data_0215942c)->unk_0e, 0, 1);
                func_02095d6c(6, 0, 0, 1);
                func_020959ec();
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 12;
                func_02097b68();
            }
            return;
        case 0x904:
            obj->unk_06 = (s16) obj->unk_06 + 1;
            if (!func_020d5aa0() && (s16) obj->unk_06 < 180) {
                return;
            }
            obj->unk_04 = 1;
            obj->unk_0c = 1;
            if (((Unk3 *) data_02159010)->unk_02 == 0) {
                return;
            }
            func_020d6f98();
            return;
    }
}
