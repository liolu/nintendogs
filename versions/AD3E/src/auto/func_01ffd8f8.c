/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
#include "ctx.h"

/* one layer of the skeleton animation */
typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 blend;
    u8 unk_08[0xc];
    u8 kind;
    u8 unk_15[0x3];
    s16 length;
    u8 unk_1a[0x2];
    s32 speed;
    s32 frame;
} Anim;

typedef struct {
    u8 unk_00[0x74];
    Anim *anims;
    u8 unk_78[0x104];
    s32 busy[1];
} Model;

typedef struct {
    s16 v[2];
} Pair;

typedef struct {
    s16 v[6];
} Children;

extern u32 *data_0214da84;
extern Pair data_02139c70[];
extern Children data_02139d94[];
extern s16 data_02139a84[];

extern void func_020c95fc(Anim *anim, void *res);
extern void func_0208aa80(void *link, s32 index, s32 value, s32 back);

static inline u16 Random(u16 max) {
    u32 s          = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = s;
    return (max * (u32) (u16) s) >> 16;
}

static inline Anim *GetAnim(Model *model, s16 index) {
    return &model->anims[index];
}

static inline BOOL IsBack(s16 speed) {
    return speed < 0 ? TRUE : FALSE;
}

void func_01ffd8f8(Model *model, s16 index, void *res, s32 link, s32 frame, s16 speed, s32 kind, s16 mode, s16 blend) {
    Anim *anim = GetAnim(model, index);
    s8 i;
    s16 j;
    s16 *list;
    s32 type;
    s16 child;

    func_020c95fc(anim, res);
    anim->speed  = speed << 12;
    anim->kind   = kind;
    anim->unk_04 = 0;
    anim->blend  = blend;
    type         = mode;
    switch (type) {
        case -1:
            anim->frame = frame << 12;
            break;
        case 0:
            break;
        case 1:
            anim->frame = anim->length << 12;
            break;
        case 2:
            if (frame == -1) {
                frame = Random(anim->length);
            }
            anim->frame = frame << 12;
            break;
        default:
            anim->frame = (type - 3) << 12;
            break;
    }
    for (i = 0; i < 2; i++) {
        s16 sub = data_02139c70[index].v[i];
        if (sub == -1) {
            break;
        }
        func_0208aa80((u8 *) model + 0x95c, sub, link, IsBack(speed));
    }
    child = data_02139d94[(s32) index].v[0];
    list  = data_02139d94[(s32) index].v;
    j     = 0;
    while (child != -1) {
        if (model->busy[data_02139a84[child]] == 0) {
            func_01ffd8f8(model, child, res, link, frame, speed, kind, mode, blend);
        }
        child = list[j++];
    }
}
