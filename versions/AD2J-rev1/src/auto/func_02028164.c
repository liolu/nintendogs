/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* from func_02028174 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 pad_0[0x22];
    s16 score;
} DogStats;

typedef struct {
    u8 pad_0[0x88];
    s8 targetId;
    u8 pad_89[0x2];
    u8 moved;
    u8 pad_8c[0x46];
    u8 unk_d2;
    u8 pad_d3[0x15];
    s16 motion;
    u8 pad_ea[0x4];
    s16 state;
    s16 unk_f0;
    u8 pad_f2[0x6];
    s16 request;
    s16 unk_fa;
    u8 pad_fc[0x164];
    Vec velocity;
    u8 pad_26c[0x64];
    Vec pos;
    u8 pad_2dc[0xc];
    Vec unk_2e8;
    u8 pad_2f4[0xb4];
    Vec toTarget;
    u8 pad_3b4[0xdc];
    Vec unk_490;
    u8 pad_49c[0x548];
    DogStats *stats;
} Dog;

typedef struct {
    u8 pad_0[0xa8];
    Vec pos;
    u8 pad_b4[0x24];
    s32 radius;
} Target;

extern Target *func_ov003_0216a0cc(s32 id);
extern void func_02069634(Vec *a, Vec *b, Vec *out);
extern s32 func_02069430(Vec *v);
extern s32 func_02069098(s32 a, s32 b);
extern void func_01ff832c(s32 scale, Vec *v, Vec *add, Vec *out);
extern u16 data_02138740[];

static inline BOOL IsBusy(Dog *dog) {
    if (dog->unk_f0 >= 4 && dog->unk_f0 <= 8) {
        return TRUE;
    }
    if (dog->unk_f0 == 0x57) {
        return TRUE;
    }
    if (dog->motion >= 15 && dog->motion <= 75) {
        return TRUE;
    }
    if (dog->motion >= 0x119 && dog->motion <= 316) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL CanMove(Dog *dog) {
    if (IsBusy(dog)) {
        return FALSE;
    }
    if (dog->motion >= 0x477 && dog->motion <= 0x47d) {
        return FALSE;
    }
    if (dog->motion >= 0x4c6 && dog->motion <= 0x4c9) {
        return FALSE;
    }
    if (dog->unk_f0 == 83) {
        return FALSE;
    }
    if (dog->unk_f0 == 84) {
        return FALSE;
    }
    return TRUE;
}

static inline void AddScore(Dog *dog, s32 amount) {
    s16 score  = dog->stats->score + amount;
    dog->moved = 1;
    if (score < 0) {
        score = 0;
    }
    if (score > 10000) {
        score = 10000;
    }
    dog->stats->score = score;
}

/* Pulls the dog toward its target while it is out of reach, and updates its score. */
void func_02028164(Dog *dog) {
    Vec diff;
    Vec pos;
    s32 dist;
    s32 gap;
    Target *target = func_ov003_0216a0cc(dog->targetId);

    if (!CanMove(dog)) {
        return;
    }
    if (dog->motion >= 0x4a4 && dog->motion <= 0x4a5) {
        return;
    }
    if (target == NULL) {
        return;
    }

    pos = target->pos;
    func_02069634(&pos, &dog->unk_2e8, &diff);
    dist = func_02069430(&diff);
    gap  = dist - target->radius * 2;
    if (gap > 0) {
        diff.y = 0;
        func_01ff832c(func_02069098(gap, dist) >> 6, &diff, &dog->velocity, &dog->velocity);
        if (CanMove(dog) && data_02138740[dog->unk_fa] <= data_02138740[6]) {
            dog->unk_fa = 6;
        }
        AddScore(dog, 5);
    } else {
        AddScore(dog, -1);
    }
    dog->toTarget = diff;
}
