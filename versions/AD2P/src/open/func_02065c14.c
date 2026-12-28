#include "m2c.h"

#include "globals.h"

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

void func_02065660(void);
u32 func_0208112c(void);
M2C_UNK func_0207fb90(M2C_UNK);
void func_02081140(u32);
void func_02065a24(int type);
s32 func_02066770(void *, s32 *, s32);
void func_02066038(M2C_UNK);

int func_02065c14(int type) {
    Obj *g;
    unsigned int irq;

    g = (Obj *) ((char *) &data_02150520);
    func_02065660();
    irq = func_0208112c();
    if (g->unk_34 & 4) {
        do {
            func_0207fb90((M2C_UNK) ((char *) g + 0xd4));
        } while (g->unk_34 & 4);
    }
    g->unk_34 |= 4;
    func_02081140(irq);
    func_02065a24(type);
    g->unk_28                         = 0;
    g->unk_2c                         = 0;
    ((Unk1 *) &data_02150520)->unk_d0 = ((Unk2 *) &data_02155c18)->unk_08;
    func_02066770((char *) g, (s32 *) 2, 1);
    *(int *) ((char *) (*(int **) (char *) g) + 0xc)  = 0;
    *(int *) ((char *) (*(int **) (char *) g) + 0x10) = (int) ((char *) g + 0xe0);
    *(int *) ((char *) (*(int **) (char *) g) + 0x14) = 1;
    func_02066770((char *) g, (s32 *) 6, 1);
    func_02066038((M2C_UNK) (char *) g);
    return (*(int **) (char *) g)[0] == 0;
}
