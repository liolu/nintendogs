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

extern u8 *data_02154c70;
extern u8 *data_02153708;
extern u8 data_02154c20[];
extern void func_0209b60c(void);
extern void func_0209b104(u8 *obj);
extern void func_020cd3d0(int a, int b, int c, int d, int e);
extern void func_020cc368(int a, int b, int c);
extern void func_020cb08c(void);
extern void func_020cb410(int a, int b, int c, int d);
extern void func_020cb06c(void);
extern void func_020cd3a4(void);
extern BOOL func_0211f070(void);
extern void func_02120438(void);

void func_0209aec0(Obj *obj) {
    s32 st = obj->unk_04;

    switch (st) {
        case 0:
            obj->unk_04 = 0x900;
            obj->unk_06 = 0;
            return;
        case 0x900:
            func_0209b104((u8 *) obj);
            return;
        case 0x901:
            if (((Unk1 *) data_02154c70)->unk_a4 != 0) {
                obj->unk_04 = 0x903;
                func_020cd3d0(0, 0x4b0, 0, (int) func_0209b60c, 0);
            }
            return;
        case 0x902:
            if (((Unk1 *) data_02154c70)->unk_a4 != 0) {
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 9;
            }
            return;
        case 0x903:
            if (((Unk1 *) data_02154c70)->unk_6c == 2) {
                func_020cc368(0, 0, 0);
                func_020cc368(1, ((Unk2 *) data_02153708)->unk_0e, 0);
                func_020cc368(6, 0, 0);
                func_020cb08c();
                func_020cb410(0, 0, 0, 1);
                func_020cb410(1, ((Unk2 *) data_02153708)->unk_0e, 0, 1);
                func_020cb410(6, 0, 0, 1);
                func_020cb06c();
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 12;
                func_020cd3a4();
            }
            return;
        case 0x904:
            obj->unk_06 = (s16) obj->unk_06 + 1;
            if (!func_0211f070() && (s16) obj->unk_06 < 180) {
                return;
            }
            obj->unk_04 = 1;
            obj->unk_0c = 1;
            if (((Unk3 *) data_02154c20)->unk_02 == 0) {
                return;
            }
            func_02120438();
            return;
    }
}
