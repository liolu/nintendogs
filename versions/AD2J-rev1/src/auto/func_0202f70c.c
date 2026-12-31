/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202fa3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x8b];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    u8 pad_8e[0x16];
    s8 unk_a4;
    u8 pad_a5[0x1];
    s8 unk_a6;
    u8 pad_a7[0x41];
    s16 unk_e8;
    u8 pad_ea[0x64];
    s16 unk_14e;
    s16 unk_150;
} Dog;

typedef struct {
    u8 pad_0[0x6];
    u16 breed;
} Save;

extern u32 *data_0214b484;
extern Save *data_02153704;
extern u32 data_021388f0[];
extern s16 data_02133abc[][9][4];

static inline BOOL IsSpecial(Dog *dog) {
    if (dog->unk_150 >= 20 && dog->unk_150 <= 22) {
        dog->unk_e8 = 0x260;
        return TRUE;
    }
    return FALSE;
}

static inline u16 Rand(void) {
    u32 s          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = s;
    return (u16) s;
}

static inline u16 RandMax(u16 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

BOOL func_0202f70c(Dog *dog) {
    s16 i;
    s16 r;
    s32 cls;
    u32 cat;

    if (IsSpecial(dog)) {
        return TRUE;
    }
    cat = data_021388f0[data_02153704->breed];
    r   = RandMax(100);
    for (i = 0; i < 4; i++) {
        r -= data_02133abc[cat][dog->unk_a6][i];
        if (r < 0) {
            break;
        }
    }
    cls = i;
    switch (dog->unk_a4) {
        case 4:
        case 5:
            cls = 0;
            break;
        case 1:
            cls++;
            if (cls >= 4) {
                cls--;
            }
            break;
    }
    switch (cls) {
        case 0:
            dog->unk_e8 = 0x46b;
            return TRUE;
        case 1:
            dog->unk_e8 = 0x46c;
            return TRUE;
        case 2:
        case 3:
            dog->unk_e8 = 0x46d;
            return TRUE;
    }
    return FALSE;
}
