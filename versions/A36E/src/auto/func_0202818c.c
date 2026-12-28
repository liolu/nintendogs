/* from func_0202819c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec;

typedef struct {
    u8 unk_00[0x22];
    s16 score;
} DogStats;

typedef struct {
    u8 unk_00[0x88];
    s8 targetId;
    u8 pad89[0xd2 - 0x89];
    u8 moved;
    u8 padd3[0xea - 0xd3];
    s16 motion;
    u8 padec[0xf0 - 0xec];
    s16 state;
    u8 padf2[0xfa - 0xf2];
    s16 request;
    u8 padfc[0x260 - 0xfc];
    Vec velocity;
    u8 pad26c[0x2d0 - 0x26c];
    Vec pos;
    u8 pad2dc[0x490 - 0x2dc];
    Vec toTarget;
    u8 pad49c[0x9e8 - 0x49c];
    DogStats *stats;
} Dog;

typedef struct {
    u8 unk_00[0xa8];
    Vec pos;
    u8 padb4[0xd8 - 0xb4];
    s32 radius;
} Target;

extern Target *func_ov004_0216a590(s32 id);
extern void func_02067890(Vec *a, Vec *b, Vec *out);
extern s32 func_0206768c(Vec *v);
extern s32 func_020672f4(s32 a, s32 b);
extern void func_01ff832c(s32 scale, Vec *v, Vec *add, Vec *out);
extern u16 data_0213846c[];

static inline BOOL IsBusy(Dog *dog) {
    if (dog->state >= 4 && dog->state <= 8) {
        return TRUE;
    }
    if (dog->state == 0x57) {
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
    if (dog->motion >= 0x478 && dog->motion <= 0x47e) {
        return FALSE;
    }
    if (dog->motion >= 0x4c7 && dog->motion <= 0x4ca) {
        return FALSE;
    }
    if (dog->state == 83) {
        return FALSE;
    }
    if (dog->state == 84) {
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
void func_0202818c(Dog *dog) {
    Vec diff;
    Vec pos;
    s32 dist;
    s32 gap;
    Target *target = func_ov004_0216a590(dog->targetId);

    if (!CanMove(dog)) {
        return;
    }
    if (dog->motion >= 0x4a5 && dog->motion <= 0x4a6) {
        return;
    }
    if (target == NULL) {
        return;
    }

    pos = target->pos;
    func_02067890(&pos, &dog->pos, &diff);
    dist = func_0206768c(&diff);
    gap  = dist - target->radius * 2;
    if (gap > 0) {
        diff.y = 0;
        func_01ff832c(func_020672f4(gap, dist) >> 6, &diff, &dog->velocity, &dog->velocity);
        if (CanMove(dog) && data_0213846c[dog->request] <= data_0213846c[6]) {
            dog->request = 6;
        }
        AddScore(dog, 5);
    } else {
        AddScore(dog, -1);
    }
    dog->toTarget = diff;
}
