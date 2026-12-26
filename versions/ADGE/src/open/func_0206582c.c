#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xd0];
    int unk_d0;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    int unk_28;
    int unk_2c;
    u8 unk_30[0x4];
    u32 unk_34;
} Obj;

extern M2C_UNK data_0214ec20;
extern M2C_UNK data_02153e78;

void func_02065278(void);
u32 func_02080c28(void);
M2C_UNK func_0207f670(M2C_UNK);
void func_02080c3c(u32);
void func_0206563c(int type);
s32 func_02066388(void *, s32 *, s32);
void func_02065c50(M2C_UNK);

int func_0206582c(int type) {
    Obj *g;
    unsigned int irq;

    g = (Obj *) ((char *) &data_0214ec20);
    func_02065278();
    irq = func_02080c28();
    if (g->unk_34 & 4) {
        do {
            func_0207f670((M2C_UNK) ((char *) g + 0xd4));
        } while (g->unk_34 & 4);
    }
    g->unk_34 |= 4;
    func_02080c3c(irq);
    func_0206563c(type);
    g->unk_28                       = 0;
    g->unk_2c                       = 0;
    ((Unk1 *) &data_0214ec20)->unk_d0 = ((Unk2 *) &data_02153e78)->unk_08;
    func_02066388((char *) g, (s32 *) 2, 1);
    *(int *) ((char *) (*(int **) (char *) g) + 0xc)  = 0;
    *(int *) ((char *) (*(int **) (char *) g) + 0x10) = (int) ((char *) g + 0xe0);
    *(int *) ((char *) (*(int **) (char *) g) + 0x14) = 1;
    func_02066388((char *) g, (s32 *) 6, 1);
    func_02065c50((M2C_UNK) (char *) g);
    return (*(int **) (char *) g)[0] == 0;
}
