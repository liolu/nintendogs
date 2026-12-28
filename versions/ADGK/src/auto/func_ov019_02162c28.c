#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 active;
    u8 unk_04[0x8];
    Vec push;
} BallWork;

typedef struct {
    u8 unk_00[0x1e];
    s16 state;
    u8 unk_20[0x10];
    Vec vel;
    Vec pos;
    s32 mtx[12];
    u8 unk_78[0x34];
    BallWork *work;
} Ball;

typedef void (*BallStateFunc)(Ball *ball);

extern BallStateFunc data_ov019_02164348[];
extern s16 data_02128a8c[];
extern void func_0206368c(Vec *a, Vec *b, Vec *ab);
extern s32 func_02063050(s32 x);
extern void func_02063528(Vec *a, Vec *b, Vec *axb);
extern s32 func_01ff8644(Vec *v);
extern void func_02062aac(s32 *mtx, Vec *axis, s32 sin, s32 cos);
extern void func_01ffdbc8(s32 *a, s32 *b, s32 *ab);
extern s32 func_01ff85cc(s32 a, s32 b);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 FxMulConst(s32 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline s32 SinIdx(s32 angle) {
    return data_02128a8c[(angle >> 4) * 2];
}

static inline s32 CosIdx(s32 angle) {
    return data_02128a8c[(angle >> 4) * 2 + 1];
}

/* Moves the ball for one frame: gravity and rolling, push out of the 16 spheres of the ring, bounces on the ground and walls.
 */
void func_ov019_02162c28(Ball *ball) {
    data_ov019_02164348[ball->state](ball);

    if (ball->work->active != 0) {
        s32 angle;
        ball->vel.y -= 0xcd;
        func_0206368c(&ball->pos, &ball->vel, &ball->pos);
        angle = FxMulConst(func_02063050(FxMul(ball->vel.x, ball->vel.x) + FxMul(ball->vel.z, ball->vel.z)), 0x1aaa);
        if (angle > 0x10) {
            Vec up;
            Vec axis;
            s32 rot[12];
            VecSet(&up, 0, 0x1000, 0);
            func_02063528(&up, &ball->vel, &axis);
            func_01ff8644(&axis);
            func_02062aac(rot, &axis, SinIdx(angle), CosIdx(angle));
            func_01ffdbc8(ball->mtx, rot, ball->mtx);
        }
    }

    {
        s16 i;
        s32 hit = 0;
        VecSet(&ball->work->push, 0, 0, 0);
        for (i = 0; i < 16; i++) {
            s32 x  = FxMulConst(SinIdx(i * 0x1000), 0x1405);
            s32 z  = FxMulConst(CosIdx(i * 0x1000), 0x1405) - 0x1ea61;
            s32 dy = ball->pos.y - 0x6000;
            s32 dx, dz;
            if (dy < 0xd9c && (dx = ball->pos.x - x) < 0xd9c && (dz = ball->pos.z - z) < 0xd9c) {
                s32 dist = FxMul(dx, dx) + FxMul(dy, dy) + FxMul(dz, dz);
                if (dist != 0 && dist < 0xb93) {
                    s64 scale;
                    dist  = func_02063050(dist);
                    scale = func_01ff85cc(0xd9c - dist, dist);
                    ball->work->push.x += FxMulConst(dx, scale);
                    ball->work->push.y += FxMulConst(dy, scale);
                    ball->work->push.z += FxMulConst(dz, scale);
                    hit = 1;
                }
            }
        }
        if (hit) {
            func_0206368c(&ball->pos, &ball->work->push, &ball->pos);
            ball->vel.x = ball->work->push.x;
            ball->vel.y = ball->work->push.y;
            ball->vel.z = ball->work->push.z;
        }
    }

    if (ball->pos.y < 0x99c) {
        ball->pos.y = 0x99c;
        if (ball->vel.y < 0) {
            ball->vel.y = FxMulConst(ball->vel.y, -0xb36);
            ball->vel.x = FxMulConst(ball->vel.x, 0xe6a);
            ball->vel.z = FxMulConst(ball->vel.z, 0xe6a);
            if (ball->vel.y > 0x400) {
                Vec axes[3];
                VecSet(&axes[0], ball->mtx[0], ball->mtx[1], ball->mtx[2]);
                VecSet(&axes[1], ball->mtx[3], ball->mtx[4], ball->mtx[5]);
                VecSet(&axes[2], ball->mtx[6], ball->mtx[7], ball->mtx[8]);
                func_02063528(&axes[0], &axes[1], &axes[2]);
                func_02063528(&axes[1], &axes[2], &axes[0]);
                func_01ff8644(&axes[0]);
                func_01ff8644(&axes[1]);
                func_01ff8644(&axes[2]);
                ball->mtx[0] = axes[0].x;
                ball->mtx[1] = axes[0].y;
                ball->mtx[2] = axes[0].z;
                ball->mtx[3] = axes[1].x;
                ball->mtx[4] = axes[1].y;
                ball->mtx[5] = axes[1].z;
                ball->mtx[6] = axes[2].x;
                ball->mtx[7] = axes[2].y;
                ball->mtx[8] = axes[2].z;
            } else if (ball->state != 7) {
                ball->state = 7;
            }
        }
    }
    if (ball->pos.z < -0x1f664) {
        ball->pos.z = -0x1f664;
        if (ball->vel.z < 0) {
            ball->vel.z = FxMulConst(ball->vel.z, -0x334);
            ball->vel.x = FxMulConst(ball->vel.x, 0xe6a);
            ball->vel.y = FxMulConst(ball->vel.y, 0xe6a);
        }
    }
    if (ball->pos.z > 0x1f664) {
        ball->pos.z = 0x1f664;
        if (ball->vel.z > 0) {
            ball->vel.z = FxMulConst(ball->vel.z, -0x334);
            ball->vel.x = FxMulConst(ball->vel.x, 0xe6a);
            ball->vel.y = FxMulConst(ball->vel.y, 0xe6a);
        }
    }
    if (ball->pos.x < -0x1f664) {
        ball->pos.x = -0x1f664;
        if (ball->vel.x < 0) {
            ball->vel.x = FxMulConst(ball->vel.x, -0x334);
            ball->vel.y = FxMulConst(ball->vel.y, 0xe6a);
            ball->vel.z = FxMulConst(ball->vel.z, 0xe6a);
        }
    }
    if (ball->pos.x > 0x1f664) {
        ball->pos.x = 0x1f664;
        if (ball->vel.x > 0) {
            ball->vel.x = FxMulConst(ball->vel.x, -0x334);
            ball->vel.y = FxMulConst(ball->vel.y, 0xe6a);
            ball->vel.z = FxMulConst(ball->vel.z, 0xe6a);
        }
    }
}
