#include "ctx.h"

typedef struct {
    u8 mode;
    u8 state;
    s16 start;
    s16 end;
    u16 unk_06;
    s32 speed;
    s32 frame;
} Counter;

typedef struct {
    Counter counter;
    u8 unk_10[8];
    s32 *out;
    u8 unk_1c[4];
} Anim;

typedef struct {
    u8 unk_00[4];
    s16 time;
    s16 duration;
    s32 weight;
    u8 unk_0c[4];
    s32 *out;
    Counter counter;
} Blend;

typedef struct {
    u8 unk_00[0x20];
    u16 flags;
    u8 unk_22[0x4a];
    s16 blendCount;
    s16 count6e;
    s16 count70;
    s16 count72;
    Blend *blends;
    Anim *anims78;
    Anim *anims7c;
    Anim *anims80;
} Model;

extern Model *data_027c0360;
extern void func_0208e8b4(Counter *counter);

/* Advances every animation counter of the model by one frame. */
void func_01ffe474(Model *model) {
    s32 i;

    data_027c0360 = model;
    if (model->count70 > 0) {
        for (i = 0; i < model->count70; i++) {
            Anim *anim = &model->anims7c[i];
            func_0208e8b4(&anim->counter);
            if (anim->out != NULL) {
                *anim->out = anim->counter.frame;
            }
        }
    }
    if (model->count6e > 0) {
        for (i = 0; i < model->count6e; i++) {
            Anim *anim = &model->anims78[i];
            func_0208e8b4(&anim->counter);
            if (anim->out != NULL) {
                *anim->out = anim->counter.frame;
            }
        }
    }
    if (model->count72 > 0) {
        for (i = 0; i < model->count72; i++) {
            Anim *anim = &model->anims80[i];
            func_0208e8b4(&anim->counter);
            if (anim->out != NULL) {
                *anim->out = anim->counter.frame;
            }
        }
    }
    if (model->blendCount > 0) {
        s16 j;
        for (j = 0; j < model->blendCount; j++) {
            Blend *blend = &model->blends[j];
            s32 active   = (model->flags & 2) ? 1 : 0;
            func_0208e8b4(&blend->counter);
            if (active) {
                blend->time++;
                if (blend->time >= blend->duration) {
                    blend->time   = blend->duration;
                    blend->weight = 0x1000;
                } else {
                    blend->weight = (blend->time << 12) / blend->duration;
                }
            }
            if (blend->out != NULL) {
                *blend->out = blend->counter.frame;
            }
        }
    }
    data_027c0360 = NULL;
}
