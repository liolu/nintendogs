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

void func_020962e4(void);
u32 func_020b0e80(void);
M2C_UNK func_020af92c(M2C_UNK);
void func_020b0e94(u32);
void func_02096690(int type);
s32 func_02097398(void *, s32 *, s32);
void func_02096c60(M2C_UNK);

int func_02096880(int type) {
    Obj *g;
    unsigned int irq;

    g = (Obj *) ((char *) &data_0214ff20);
    func_020962e4();
    irq = func_020b0e80();
    if (g->unk_34 & 4) {
        do {
            func_020af92c((M2C_UNK) ((char *) g + 0xd4));
        } while (g->unk_34 & 4);
    }
    g->unk_34 |= 4;
    func_020b0e94(irq);
    func_02096690(type);
    g->unk_28                         = 0;
    g->unk_2c                         = 0;
    ((Unk1 *) &data_0214ff20)->unk_d0 = ((Unk2 *) &data_021550e8)->unk_08;
    func_02097398((char *) g, (s32 *) 2, 1);
    *(int *) ((char *) (*(int **) (char *) g) + 0xc)  = 0;
    *(int *) ((char *) (*(int **) (char *) g) + 0x10) = (int) ((char *) g + 0xe0);
    *(int *) ((char *) (*(int **) (char *) g) + 0x14) = 1;
    func_02097398((char *) g, (s32 *) 6, 1);
    func_02096c60((M2C_UNK) (char *) g);
    return (*(int **) (char *) g)[0] == 0;
}
