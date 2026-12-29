#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;

typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    fx32 m[3][3];
} MtxFx33;

typedef struct {
    fx32 m[4][3];
} MtxFx43;

/* one layer of the skeleton animation */
typedef struct {
    u8 unk_00[0x6];
    s16 blend;
    u8 unk_08[0x10];
    s16 length;
    u8 unk_1a[0x6];
    fx32 frame;
} Anim;

/* texture animation of the face */
typedef struct {
    s8 kind;
    s8 unk_01;
    s16 start;
    u8 unk_04[0x4];
    fx32 speed;
    fx32 frame;
} FaceAnim;

typedef struct {
    u16 breed;
    u8 unk_02[0x6];
    fx32 scale;
    u8 unk_0c[0xe];
    s16 unk_1a;
    u8 unk_1c[0xa];
    s16 unk_26;
    u8 unk_28[0x626];
    u16 unk_64e;
} DogData;

typedef struct {
    u8 unk_00[0x10];
    s8 unk_10;
    s8 unk_11;
    u8 unk_12[0x2];
    s8 unk_14;
    u8 unk_15;
    s16 unk_16[10][3];
    u8 unk_52[0x2];
    fx32 unk_54;
    u8 unk_58[0xc];
} BreedInfo;

typedef struct {
    u8 unk_00[0x90];
    s16 type;
    u8 unk_92[0x92];
    fx32 unk_124;
} Pet;

typedef struct {
    u32 unk_00;
    Pet *pets[7];
    s16 count;
} PetList;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Link;

typedef struct {
    u32 seed;
    u8 unk_04[0x3];
    s8 leader;
    s8 nextLeader;
    u8 unk_09[0x7];
    s8 loading;
    u8 unk_11[0x4];
    s8 activeCount;
    s8 active[3];
    u8 unk_19[0x1f];
    u16 unk_38;
    u16 unk_3a;
    u16 unk_3c;
    u8 unk_3e[0xa];
    void *actors[3];
    u8 unk_54[0x73cc];
    void *unk_7420;
} Game;

typedef struct {
    u16 file;
    s16 start;
    s8 speed;
    s8 mode;
    u8 unk_06[0x2];
} BodyMotion;

typedef struct {
    u16 file;
    s16 start;
    s8 speed;
    s8 mode;
} PartMotion;

typedef struct {
    s32 path;
    u8 kind;
    u8 alt;
    u8 common;
    u8 unk_07;
    u8 head[4];
    u8 unk_0c[0xc];
} MotionFile;

typedef struct {
    fx32 limit;
    fx32 stepA;
    fx32 stepB;
} FootBlend;

typedef struct {
    fx32 limitA;
    fx32 stepA;
    fx32 limitB;
    fx32 stepB;
} EarBlend;

typedef struct {
    u16 file;
    s8 speed;
    s8 kind;
} FaceInfo;

typedef struct Dog Dog;
typedef void (*DogFunc)(Dog *d);

struct Dog {
    u8 unk_00[0x30];
    VecFx32 pos;
    MtxFx33 rot;
    u8 unk_60[0x14];
    Anim *anim;
    u8 unk_78[0x4];
    FaceAnim *face;
    u8 unk_80[0x8];
    s8 index;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    u8 unk_8e;
    s8 earState[2];
    s8 footState[2];
    s8 unk_93;
    u8 unk_94[0x3];
    s8 faceState;
    s8 headMove;
    s8 unk_99;
    u8 headPose;
    u8 oldHeadPose;
    s8 unk_9c;
    u8 unk_9d;
    s8 upMode;
    s8 oldUpMode;
    u8 unk_a0[0x3];
    u8 unk_a3;
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7;
    u8 unk_a8;
    u8 unk_a9[0x2];
    u8 unk_ab;
    u8 unk_ac;
    u8 unk_ad;
    u8 unk_ae;
    u8 unk_af[0x2];
    s8 unk_b1;
    s8 unk_b2;
    u8 unk_b3;
    u8 unk_b4;
    u8 unk_b5[0x4];
    u8 unk_b9;
    s8 motionLoaded[4];
    s8 motionSpeed[4];
    s8 loadState[4];
    s8 motionKind[4];
    u8 nextIsAlt[4];
    u8 isAlt[4];
    u8 unk_d2[0x18];
    s16 action;
    u8 unk_ec[0x4];
    s16 state;
    s16 unk_f2;
    u8 unk_f4[0x4];
    s16 unk_f8;
    s16 unk_fa;
    u16 actionTime;
    u16 unk_fe;
    u16 motionTime;
    u8 unk_102[0xc];
    u16 faceTime;
    u8 unk_110[0x2];
    u16 unk_112;
    u8 unk_114[0x2];
    s16 unk_116;
    s16 unk_118;
    u8 unk_11a[0x12];
    u16 unk_12c;
    u8 unk_12e[0x2];
    s16 unk_130;
    u8 unk_132[0xc];
    s16 unk_13e;
    u8 unk_140[0xc];
    s16 unk_14c;
    s16 bodyFrame;
    s16 tailFrame;
    s16 wantedMotion[4];
    s16 loadedMotion[4];
    s16 motion[4];
    u16 loadedFile[4];
    u16 motionFile[4];
    u8 unk_17a[0x2];
    s32 motionData[4];
    VecFx32 right;
    VecFx32 up;
    VecFx32 forward;
    MtxFx43 scaleMtx;
    MtxFx33 scaledRot;
    VecFx32 unk_204;
    MtxFx33 unk_210;
    VecFx32 unk_234;
    fx32 unk_240;
    fx32 unk_244;
    fx32 unk_248;
    fx32 unk_24c;
    fx32 speed;
    fx32 unk_254;
    fx32 unk_258;
    fx32 unk_25c;
    VecFx32 velocity;
    u8 unk_26c[0x18];
    fx32 unk_284;
    fx32 unk_288;
    fx32 unk_28c;
    fx32 unk_290;
    fx32 unk_294;
    fx32 unk_298;
    u8 unk_29c[0x4];
    VecFx32 root;
    VecFx32 oldRoot;
    u8 unk_2b8[0x18];
    VecFx32 unk_2d0;
    u8 unk_2dc[0x30];
    VecFx32 unk_30c[2];
    u8 unk_324[0x6c];
    VecFx32 unk_390;
    u8 unk_39c[0x5f];
    VecFx32 unk_3f0[2];
    u8 unk_408[0x30];
    fx32 unk_438[2];
    fx32 unk_440[2];
    fx32 unk_448[2];
    fx32 unk_450;
    fx32 unk_454;
    fx32 unk_458;
    fx32 unk_45c;
    fx32 unk_460;
    u8 unk_464[0x3a4];
    fx32 headRoll;
    fx32 headOffset[3];
    fx32 unk_818;
    u8 unk_81c[0x100];
    fx32 unk_91c;
    fx32 unk_920;
    u32 unk_924;
    VecFx32 unk_928;
    u8 unk_934[0x18];
    Pet *unk_94c;
    VecFx32 unk_950;
    u8 unk_95c[0x8c];
    DogData *data;
};

extern Game *data_0214b484;
extern s32 data_0214b480;
extern PetList *data_02156080;
extern DogFunc data_02138a94[];
extern DogFunc data_0213596c[];
extern DogFunc data_0213879c[];
extern FootBlend data_02138800[];
extern EarBlend data_02138d6c[];
extern s16 data_02124ad8[];
extern u16 data_0213849c[];
extern BreedInfo data_0213930c[];
extern s16 data_0213846c[][2];
extern FaceInfo data_02138644[];
extern s32 data_021385d8[];
extern s16 data_021383f0[];
extern BodyMotion data_02139cd0[];
extern PartMotion *data_0213845c[];
extern MotionFile data_02129280[];
extern char data_0213afe8[];
extern s16 data_02138390[];
extern s16 data_0213836c[];
extern u8 data_027c0460[];
extern s16 data_02138344[];

extern void func_020091bc(Dog *d);
extern void func_02092bfc(s32 link, s32 index);
extern s32 func_021060b0(void);
extern s32 func_02092d74(s32 link, s32 index);
extern void func_02105dbc(s32 a, s32 b);
extern u8 *func_02106344(void);
extern s32 func_021060cc(void);
extern Pet *func_02106a58(s32 index);
extern void func_0203b234(Dog *d);
extern void func_0203b6f8(Dog *d);
extern void func_01ff832c(fx32 a, const VecFx32 *v1, const VecFx32 *v2, VecFx32 *dst);
extern void func_02069668(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02069634(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02069504(const VecFx32 *a, const VecFx32 *b, VecFx32 *axb);
extern s32 func_01ff89d0(VecFx32 *v);
extern void func_020362c4(Dog *d);
extern void func_0203de10(void *p, s16 index);
extern s32 func_020c1970(const char *path);
extern void func_020c3dcc(FaceAnim *face, s32 file);
extern void func_0205e950(char *dst, u32 size, const char *fmt, ...);
extern void func_01ffeaf8(void *actor, s32 slot, u32 file);
extern s32 func_020c2538(void *actor, s32 slot);
extern void func_020c24c0(void *actor, s32 slot);
extern s32 func_020c2490(void *actor, s32 slot);
extern void func_020c250c(void *actor, s32 slot);
extern void func_01ffd7f4(Dog *d, s16 layer, s32 motion, u16 file, s32 frame, s16 speed, s8 kind, s16 mode, s16 start);
extern void func_0203ae9c(Dog *d);
extern void func_0203a7c0(Dog *d);
extern void func_020397a8(Dog *d);
extern void func_0206e0d4(const void *src, void *dst);
extern void func_01ff86bc(const void *a, const void *b, void *dst, fx32 rate);
extern void func_01ff810c(const void *a, const void *b, void *ab);
extern void func_020683dc(const void *src, void *dst);
extern void func_020095fc(Dog *d);
extern void func_020c5184(Dog *d, s32 color);
extern void func_020c5148(Dog *d, s32 color);
extern void func_020c45e8(void *camera, const VecFx32 *pos, VecFx32 *dst);
extern void func_020eb124(void *p, const VecFx32 *pos, const fx32 *frames, u16 kind);
extern void func_01ffee18(Dog *d);

static inline fx32 FX_Mul(fx32 a, fx32 b) {
    return (fx32) (((fx64) a * b + 0x800) >> 12);
}

static inline void VEC_Set(VecFx32 *v, fx32 x, fx32 y, fx32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline fx32 FX_Sin(s32 angle) {
    return data_02124ad8[(angle >> 4) * 2];
}

static inline u32 Rand32(void) {
    u32 s               = data_0214b484->seed * 0x10dcd + 1;
    data_0214b484->seed = s;
    return s;
}

static inline BOOL IsBusy(Dog *d) {
    if (d->state >= 4 && d->state <= 8) {
        return TRUE;
    }
    if (d->state == 87) {
        return TRUE;
    }
    if (d->action >= 15 && d->action <= 75) {
        return TRUE;
    }
    if (d->action >= 0x119 && d->action <= 316) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL CanReact(Dog *d) {
    if (IsBusy(d)) {
        return FALSE;
    }
    if (d->action >= 0x477 && d->action <= 0x47e) {
        return FALSE;
    }
    if (d->action >= 0x4c7 && d->action <= 0x4ca) {
        return FALSE;
    }
    if (d->state == 83) {
        return FALSE;
    }
    if (d->state == 0x5f) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL IsTrick(Dog *d) {
    BOOL r = FALSE;
    if (d->state > 12 && d->state < 111) {
        r = TRUE;
    }
    return r;
}

static inline BOOL IsActing(Dog *d) {
    if (d->state >= 10 && d->state < 111) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsOccupied(Dog *d) {
    if (IsActing(d)) {
        return TRUE;
    }
    if (d->state >= 4 && d->state <= 8) {
        return TRUE;
    }
    if (d->action >= 0x37c && d->action <= 0x3af) {
        return TRUE;
    }
    if (d->action >= 0xec && d->action <= 0x254) {
        return TRUE;
    }
    return FALSE;
}

static inline void CloseLink(void) {
    Link *link;

    func_02105dbc(1, -1);
    link         = (Link *) (func_02106344() + 0x88);
    link->unk_6c = 0;
}

static inline BOOL IsLinkEmpty(void) {
    s8 i;
    BOOL r = TRUE;

    for (i = 0; i < 3; i++) {
        if (func_02092d74(data_0214b480, i) != -1) {
            r = FALSE;
            break;
        }
    }
    return r;
}

static inline void LeaveLink(Dog *d) {
    func_02092bfc(data_0214b480, d->index);
    if (func_021060b0() != 0) {
        if (IsLinkEmpty()) {
            CloseLink();
        }
    }
}

static inline void RemoveActive(s32 index) {
    s16 i;
    if (data_0214b484->active[index] == -1) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (data_0214b484->active[i] > data_0214b484->active[index]) {
            data_0214b484->active[i]--;
        }
    }
    data_0214b484->activeCount--;
    data_0214b484->active[index] = -1;
}

static inline void ResetState(Dog *d) {
    d->unk_a8  = 0;
    d->unk_112 = 0;
    d->state   = 111;
    d->unk_a5  = 0;
    d->unk_a3  = 0;
}

static inline void SetFoot(Dog *d, s32 i, s8 v) {
    if (d->footState[i] != v) {
        d->unk_3f0[i] = d->unk_30c[i];
    }
    d->footState[i] = v;
}

static inline void Approach(fx32 *p, fx32 limit, fx32 step) {
    if (*p < limit) {
        *p += step;
        if (*p > limit) {
            *p = limit;
        }
    }
}

static inline Pet *GetPet(s16 i) {
    if (i < 0 || data_02156080->count <= i) {
        return NULL;
    }
    return data_02156080->pets[i];
}

static inline Anim *GetAnim(Dog *d, s32 i) {
    return &d->anim[i];
}

static inline void SaveTailFrame(Dog *d) {
    Anim *a = GetAnim(d, 2);
    if (a != NULL) {
        d->tailFrame = a->frame >> 12;
    }
}

static inline void StartTail(Dog *d, s16 v) {
    if (d->wantedMotion[2] != d->motion[2]) {
        if (d->wantedMotion[2] != v) {
            d->unk_14c         = d->wantedMotion[2];
            d->wantedMotion[2] = v;
        }
    }
}

static inline void KeepTail(Dog *d) {
    if (d->wantedMotion[2] != d->motion[2]) {
        if (d->wantedMotion[2] != d->unk_14c) {
            d->unk_14c         = d->wantedMotion[2];
            d->wantedMotion[2] = d->motion[2];
        }
    }
}

static inline BOOL IsAnimEnd(Dog *d, s32 slot) {
    if (d->motion[slot] == d->wantedMotion[slot]) {
        Anim *a = &d->anim[data_0213846c[slot][0]];
        if (a != NULL) {
            if (d->motionSpeed[slot] > 0) {
                if ((a->frame >> 12) >= a->length - 1) {
                    return TRUE;
                }
            } else {
                if ((a->frame >> 12) <= 1) {
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

static inline void EndTail(Dog *d) {
    if (IsAnimEnd(d, 2)) {
        d->unk_ad = 1;
    }
    if (d->unk_ad == 1) {
        d->wantedMotion[2] = d->unk_14c;
    }
}

static inline BOOL IsLinkOwner(Dog *d) {
    BOOL r   = TRUE;
    s8 index = d->index;
    if (index != func_021060cc() && index != data_0214b484->leader) {
        r = FALSE;
    }
    return r;
}

static inline void ClearLeader(s8 index) {
    Game *g = data_0214b484;
    if (index == g->leader) {
        g->nextLeader = -1;
        g->leader     = g->nextLeader;
    }
}

static inline void SetColor(Dog *d, const u8 *c) {
    if (d != NULL) {
        func_020c5148(d, (u16) (c[0] | (c[1] << 5) | (c[2] << 10)));
    }
}

static inline s16 GetHeadOffset(u16 breed, s16 pose, s16 axis) {
    return data_0213930c[breed].unk_16[pose][axis];
}

static inline u16 GetMotionFile(s16 slot, s16 motion) {
    switch (slot) {
        case 0:
            return data_02139cd0[motion].file;
        default:
            return data_0213845c[slot][motion].file;
    }
}

static inline u8 GetMotionKind(u16 file) {
    if (file < 0x267) {
        return data_02129280[file].kind;
    }
    return 0;
}

static inline u8 GetMotionHead(u16 file, s32 size) {
    return file < 0x267 ? data_02129280[file].head[size] : 0;
}

static inline void LatchB1(Dog *d) {
    if (d->unk_b2 != 0) {
        d->unk_b1 = d->unk_b2;
        d->unk_b2 = 0;
    } else {
        d->unk_b1 = 0;
    }
}

static inline void *GetActor(s8 index) {
    return data_0214b484->actors[index];
}

/* Update of a dog, once per frame: physics, blends, head, tail, face, motions, orientation. */
void func_01ffb350(Dog *d) {
    s8 old93 = d->unk_93;
    s8 old98 = d->headMove;
    s8 old99 = d->unk_99;
    s8 old97 = d->faceState;
    s16 old8f[2];
    s16 old91[2];
    fx32 ofs[3];
    MtxFx43 oldRot;
    fx32 frames[3];
    char path[0x80];
    Anim *anim;
    FaceAnim *face;
    fx32 angle;
    s16 axis;
    VecFx32 *pOfs;

    {
        s16 i;

        for (i = 0; i < 2; i++) {
            old8f[i] = d->earState[i];
            old91[i] = d->footState[i];
        }
    }
    d->oldRoot = d->root;
    d->unk_12c = d->data->unk_64e;
    d->unk_ac  = 1;

    if (data_02138a94[d->unk_fa] != NULL) {
        if (CanReact(d)) {
            func_020091bc(d);
            data_02138a94[d->unk_fa](d);
            LeaveLink(d);
            RemoveActive(d->index);
            if (IsTrick(d)) {
                ResetState(d);
            }
        } else {
            d->unk_fa = 0;
        }
    }

    d->unk_94c = func_02106a58(d->index);
    func_0203b234(d);
    anim = d->anim;
    face = d->face;
    func_0203b6f8(d);

    d->velocity.y += d->unk_25c;
    if ((d->unk_924 & 0x40000000) || d->unk_ab != 0) {
        d->velocity.x = FX_Mul(d->velocity.x, d->unk_258);
        d->velocity.z = FX_Mul(d->velocity.z, d->unk_258);
        if ((d->velocity.x > 0 ? d->velocity.x : -d->velocity.x) <= 2) {
            d->velocity.x = 0;
        }
        if ((d->velocity.z > 0 ? d->velocity.z : -d->velocity.z) <= 2) {
            d->velocity.z = 0;
        }
    }

    d->unk_9c    = 0;
    d->bodyFrame = anim->frame >> 12;
    data_0213596c[d->action](d);
    func_01ff832c(d->speed, &d->forward, &d->velocity, &d->velocity);
    func_02069668(&d->root, &d->velocity, &d->root);

    if (d->unk_91c > d->unk_920) {
        d->unk_91c -= 0xcd;
        if (d->unk_91c < d->unk_920) {
            d->unk_91c = d->unk_920;
        }
    } else if (d->unk_91c < d->unk_920) {
        d->unk_91c += 0xcd;
        if (d->unk_91c > d->unk_920) {
            d->unk_91c = d->unk_920;
        }
    }

    switch (d->motion[0]) {
        case 0x10:
            if (d->motionTime > 10 && d->bodyFrame < 0x1c) {
                SetFoot(d, 0, 6);
            } else {
                d->footState[0] = 8;
            }
            if (d->motionTime > 10 && d->bodyFrame >= 0x1e) {
                SetFoot(d, 1, 6);
            } else {
                d->footState[1] = 8;
            }
            break;
        case 0x11:
            if (d->motionTime > 10 && d->bodyFrame < 0x12) {
                SetFoot(d, 0, 6);
            } else {
                d->footState[0] = 8;
            }
            if (d->motionTime > 10 && d->bodyFrame >= 0x14) {
                SetFoot(d, 1, 6);
            } else {
                d->footState[1] = 8;
            }
            break;
        case 0x12:
            if (d->motionTime > 10 && d->bodyFrame >= 0 && d->bodyFrame < 6) {
                SetFoot(d, 0, 7);
            } else {
                d->footState[0] = 9;
            }
            if (d->motionTime > 10 && d->bodyFrame >= 0xf && d->bodyFrame < 0x15) {
                SetFoot(d, 1, 7);
            } else {
                d->footState[1] = 9;
            }
            break;
        default: {
            s16 i;

            for (i = 0; i < 2; i++) {
                if (d->footState[i] == 6) {
                    d->footState[i] = 8;
                }
                if (d->footState[i] == 7) {
                    d->footState[i] = 9;
                }
            }
            break;
        }
    }

    if (d->unk_9c == 0) {
        d->unk_818 = FX_Mul(d->unk_818, 0xcd0);
        d->unk_248 = FX_Mul(d->unk_248, 0xcd0);
    }

    {
        s16 i;

        for (i = 0; i < 2; i++) {
            fx32 limit;
            fx32 stepA;
            fx32 stepB;
            s32 kind = d->footState[i];

            limit = data_02138800[kind].limit;
            stepA = data_02138800[kind].stepA;
            stepB = data_02138800[kind].stepB;

            /* the game really tests 8 twice */
            if (kind != 0 || (old91[i] != 8 && old91[i] != 8)) {
                if (kind != old91[i]) {
                    d->unk_440[i] = 0;
                    d->unk_448[i] = 0;
                }
            }
            Approach(&d->unk_440[i], limit, stepA);
            Approach(&d->unk_448[i], limit, stepB);
        }
    }

    {
        s16 i;

        for (i = 0; i < 2; i++) {
            s32 kind = d->earState[i];
            fx32 limit;
            fx32 step;

            switch (kind) {
                case 0:
                    limit = 0x1000;
                    step  = 0x80;
                    break;
                default:
                    limit = 0x400;
                    step  = 0x80;
                    break;
            }

            if (kind != old8f[i]) {
                d->unk_438[i] = 0;
            }
            Approach(&d->unk_438[i], limit, step);
        }
    }

    {
        s32 kind    = d->unk_93;
        DogFunc f   = data_0213879c[kind];
        fx32 limitA = data_02138d6c[kind].limitA;
        fx32 stepA  = data_02138d6c[kind].stepA;
        fx32 limitB = data_02138d6c[kind].limitB;
        fx32 stepB  = data_02138d6c[kind].stepB;

        if (f != NULL) {
            f(d);
        }
        if (d->unk_93 != old93) {
            d->unk_450 = 0;
            d->unk_454 = 0;
        }
        Approach(&d->unk_450, limitA, stepA);
        Approach(&d->unk_454, limitB, stepB);
    }

    func_020362c4(d);

    angle = 0;
    pOfs  = (VecFx32 *) ofs;
    VEC_Set(pOfs, 0, 0, 0);
    switch (d->headMove) {
        case 0:
            break;
        case 1:
            angle = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 24 * 0xaaa), 0x2000);
            break;
        case 2:
            angle = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 16 * 0x1000), 0x3000);
            break;
        case 3:
            angle = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 8 * 0x2000), 0x4000);
            break;
        case 4:
            ofs[0] = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 32 * 0x800), 0x1000);
            for (axis = 1; axis < 3; axis++) {
                (&pOfs->x)[axis] = ofs[0];
            }
            break;
        case 5:
            ofs[0] = 0x800;
            break;
        case 6:
            ofs[0] = -0x800;
            break;
        case 7:
            angle = -0x1800;
            break;
        case 8:
            angle = 0x1800;
            break;
        case 9:
            switch (d->unk_8b) {
                case 4:
                case 5:
                    ofs[0] = -0x800;
                    break;
                case 2:
                    ofs[0] = 0x800;
                    break;
                default: {
                    s32 v     = d->data->unk_1a;
                    s32 limit = data_0213849c[d->unk_8d];
                    if (v > limit) {
                        angle = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 16 * 0x1000), 0x3000);
                    } else if (v > limit >> 1) {
                        angle = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 20 * 0xccc), 0x280a);
                    } else if (v > limit >> 2) {
                        angle = FX_Mul(FX_Sin((d->unk_fe + d->index * 2) % 24 * 0xaaa), 0x2000);
                    }
                    break;
                }
            }
            break;
    }
    if (d->headMove != old98 || d->headPose != d->oldHeadPose) {
        d->unk_458 = 0;
    }
    if (d->unk_458 < 0x1000) {
        d->unk_458 += 0x40;
        d->headRoll = d->headRoll + FX_Mul(angle - d->headRoll, d->unk_458);
        {
            s16 i;

            for (i = 0; i < 3; i++) {
                d->headOffset[i] =
                    d->headOffset[i] +
                    FX_Mul(ofs[i] + GetHeadOffset(d->data->breed, d->headPose, i) - d->headOffset[i], d->unk_458);
            }
        }
    } else {
        d->headRoll = angle;
        {
            s16 i;

            for (i = 0; i < 3; i++) {
                d->headOffset[i] = ofs[i] + GetHeadOffset(d->data->breed, d->headPose, i);
            }
        }
    }

    if (d->unk_99 != old99) {
        d->unk_45c = 0;
    }
    if (d->unk_45c < 0x1000) {
        d->unk_45c += 0x100;
    }

    switch (d->motion[2]) {
        case 1: {
            Pet *pet = GetPet(d->unk_13e - 3);
            Anim *tail;
            fx32 height;
            fx32 scale;
            s16 i;
            s32 a;

            if (pet != NULL) {
                height = pet->unk_124;
            } else {
                height = 0x600;
            }
            tail  = GetAnim(d, 2);
            scale = FX_Mul(data_0213930c[d->data->breed].unk_54, d->data->scale);
            for (i = 0, a = 0; i < 9; i++) {
                if (height <= FX_Mul(scale, FX_Sin(a))) {
                    break;
                }
                a += 0x4bd;
            }
            tail->frame  = i << 12;
            d->unk_9d    = 0;
            d->tailFrame = 0;
            break;
        }
        case 0x11:
            d->unk_9d = 1;
            SaveTailFrame(d);
            func_0203de10(data_0214b484->unk_7420, d->index);
            StartTail(d, 0x13);
            break;
        case 0x12:
            d->unk_9d = 2;
            SaveTailFrame(d);
            func_0203de10(data_0214b484->unk_7420, d->index);
            StartTail(d, 0x13);
            break;
        case 0x13:
            d->unk_9d = 3;
            SaveTailFrame(d);
            func_0203de10(data_0214b484->unk_7420, d->index);
            KeepTail(d);
            EndTail(d);
            break;
        case 0x14:
            d->unk_9d = 4;
            SaveTailFrame(d);
            func_0203de10(data_0214b484->unk_7420, d->index);
            StartTail(d, 0x14);
            KeepTail(d);
            EndTail(d);
            break;
        case 0x15:
            d->unk_9d = 5;
            SaveTailFrame(d);
            func_0203de10(data_0214b484->unk_7420, d->index);
            StartTail(d, 0x15);
            KeepTail(d);
            EndTail(d);
            break;
        default:
            d->unk_9d    = 0;
            d->tailFrame = 0;
            break;
    }

    if (d->unk_b3 != 0) {
        switch (data_0213930c[d->data->breed].unk_11) {
            case 1:
                d->wantedMotion[3] = 0x11;
                break;
            case 2:
                d->wantedMotion[3] = 0x12;
                break;
            case 3:
                d->wantedMotion[3] = 0x13;
                break;
        }
    } else if (d->unk_b4 != 0) {
        d->wantedMotion[3] = data_0213930c[d->data->breed].unk_11 + 12;
        if (IsAnimEnd(d, 3)) {
            d->wantedMotion[3] = 0;
            d->unk_b4          = 0;
        }
    }

    if (d->faceState != old97) {
        if (data_02138644[d->faceState].file != data_02138644[old97].file) {
            func_020c3dcc(face, func_020c1970((char *) data_021385d8[data_02138644[d->faceState].file]));
        }
        face->kind  = data_02138644[d->faceState].kind;
        face->speed = data_02138644[d->faceState].speed << 12;
        d->faceTime = 0;
    }
    switch (d->faceState) {
        case 0:
        case 5:
            if (face->speed == 0 && d->faceTime > 60) {
                if (FX_Mul((s16) (u16) (Rand32() & 0xfff), data_021383f0[d->unk_8b]) == 0) {
                    d->faceTime  = 0;
                    face->frame  = face->start << 12;
                    face->speed  = 0x1000;
                    face->unk_01 = 0;
                    face->speed  = 0x1000;
                }
            }
            break;
        case 4:
            if (face->frame >> 12 == 5) {
                d->faceTime = 0;
                face->speed = 0;
            }
            break;
        case 3:
            if (face->frame >> 12 == 7) {
                d->faceTime = 0;
                face->speed = 0;
            }
            break;
        case 6:
            if (face->frame >> 12 == 14) {
                d->faceTime = 0;
                face->speed = 0;
            }
            break;
    }

    {
        s16 i;

        for (i = 0; i < 4; i++) {
            void *actor = GetActor(d->index);

            if (d->loadState[i] == 0 && d->loadedMotion[i] != d->wantedMotion[i]) {
                u16 file;
                s16 next;
                u8 alt;
                MotionFile *info;

                next = d->wantedMotion[i];
                alt  = 0;
                info = NULL;
                file = GetMotionFile(i, next);
                if (file < 0x267) {
                    info = &data_02129280[file];
                    if (data_0213930c[d->data->breed].unk_10 == 1) {
                        alt = info->alt;
                        if (alt != 0) {
                            file += alt;
                            info = &data_02129280[file];
                        }
                    }
                }
                if (data_0214b484->loading == 0 || file == 0x267 || info->common != 0) {
                    if (file == 0x267) {
                        d->loadState[i] = 3;
                    } else if (info->common != 0) {
                        func_0205e950(path, 0x80, data_0213afe8, info->path);
                        d->motionData[i] = func_020c1970(path);
                        d->loadState[i]  = 2;
                    } else {
                        func_01ffeaf8(actor, i, file);
                        data_0214b484->loading = 1;
                        d->loadState[i]        = 1;
                    }
                    d->loadedMotion[i] = d->wantedMotion[i];
                    d->loadedFile[i]   = file;
                    d->nextIsAlt[i]    = alt;
                }
            }

            switch (d->loadState[i]) {
                case 1:
                case 2:
                case 3:
                    if (d->loadState[i] == 3 || d->loadState[i] == 2 || func_020c2538(actor, i) != 0) {
                        s32 motion;
                        s16 mode;
                        s32 frame;
                        s16 k;
                        u16 file;
                        s8 speed;
                        s8 kind;
                        s16 start;

                        if (d->loadState[i] == 3) {
                            if (d->motionLoaded[i] != 0) {
                                func_020c24c0(actor, i);
                            }
                            d->motionLoaded[i] = 0;
                            d->motionData[i]   = 0;
                        } else if (d->loadState[i] == 2) {
                            if (d->motionLoaded[i] != 0) {
                                func_020c24c0(actor, i);
                            }
                            d->motionLoaded[i] = 0;
                        } else {
                            if (d->motionLoaded[i] != 0) {
                                func_020c24c0(actor, i);
                            }
                            d->motionLoaded[i] = 1;
                            d->motionData[i]   = func_020c2490(actor, i);
                            func_020c250c(actor, i);
                            data_0214b484->loading = 0;
                        }
                        d->loadState[i]  = 0;
                        d->motion[i]     = d->loadedMotion[i];
                        d->motionFile[i] = d->loadedFile[i];
                        d->isAlt[i]      = d->nextIsAlt[i];
                        switch (i) {
                            case 0: {
                                BodyMotion *m;

                                motion            = d->motionData[i];
                                file              = d->motionFile[i];
                                frame             = 0;
                                d->motionSpeed[i] = data_02139cd0[d->motion[i]].speed;
                                speed             = d->motionSpeed[i];
                                d->motionKind[i]  = GetMotionKind(file);
                                kind              = d->motionKind[i];
                                m                 = &data_02139cd0[d->motion[i]];
                                start             = m->start;
                                mode              = m->mode;
                                if (mode == 2) {
                                    frame = -1;
                                }
                                d->oldHeadPose = d->headPose;
                                d->headPose    = GetMotionHead(file, data_0213930c[d->data->breed].unk_14);
                                d->motionTime  = 0;
                                break;
                            }
                            case 2:
                                d->unk_ad = 0;
                            /* fallthrough */
                            default:
                                motion = d->motionData[i];
                                if (motion != 0) {
                                    frame = -1;
                                    speed = data_0213845c[i][d->motion[i]].speed;
                                    file  = d->motionFile[i];
                                    kind  = (s8) GetMotionKind(file);
                                    start = data_0213845c[i][d->motion[i]].start;
                                    mode  = data_0213845c[i][d->motion[i]].mode;
                                } else {
                                    s16 layer = data_02138390[data_0213846c[i][0]];
                                    s16 slot;

                                    while (layer != -1) {
                                        s16 s = data_0213836c[layer];
                                        if (d->motionData[s] != 0) {
                                            slot = s;
                                            break;
                                        }
                                        layer = data_02138390[layer];
                                    }
                                    motion = d->motionData[slot];
                                    file   = d->motionFile[slot];
                                    frame  = d->anim[layer].frame >> 12;
                                    speed  = d->motionSpeed[slot];
                                    kind   = d->motionKind[slot];
                                    if (slot == 0) {
                                        start = data_02139cd0[d->motion[slot]].start;
                                    } else {
                                        start = data_0213845c[slot][d->motion[slot]].start;
                                    }
                                    mode = -1;
                                }
                                d->motionKind[i]  = kind;
                                d->motionSpeed[i] = speed;
                                break;
                        }
                        if (d->unk_ae != 0) {
                            d->unk_ae = 0;
                            if (d->unk_fe < 5) {
                                start = 1;
                            }
                        }
                        for (k = 0; k < 2; k++) {
                            s16 layer = data_0213846c[i][k];
                            if (layer >= 0) {
                                func_01ffd7f4(d, layer, motion, file, frame, speed, kind, mode, start);
                            }
                        }
                    }
            }
        }
    }

    if (d->loadedMotion[0] == d->wantedMotion[0] && d->loadState[0] == 0) {
        d->speed   = d->unk_240;
        d->unk_254 = d->unk_244;
        d->unk_258 = d->unk_24c;
    }

    if (d->index == data_0214b484->leader && !IsOccupied(d)) {
        if (func_02092d74(data_0214b480, d->index) != -1) {
            LeaveLink(d);
        }
        if (IsLinkOwner(d)) {
            CloseLink();
        }
        ClearLeader(d->index);
    }

    LatchB1(d);
    d->actionTime++;
    d->unk_fe++;
    d->motionTime++;
    d->faceTime++;
    if (d->index == data_0214b484->unk_38) {
        func_0203ae9c(d);
    }
    if (d->index == data_0214b484->unk_3a) {
        func_0203a7c0(d);
    }
    if (d->index == data_0214b484->unk_3c) {
        func_020397a8(d);
    }
    if (d->unk_a4 == 0 && d->unk_116 > 0) {
        d->unk_116--;
        if (d->unk_116 == 0) {
            d->unk_f2 = 0;
            d->unk_a6 = 0;
        }
    }
    if (d->unk_a3 == 0 && d->unk_118 > 0) {
        d->unk_118--;
        if (d->unk_118 == 0) {
            d->unk_f8 = -1;
        }
    }
    if (d->index != data_0214b484->nextLeader) {
        d->unk_b9 = 0;
    }
    if (d->root.y < 0) {
        d->root.y = 0;
    }

    func_0206e0d4(&d->rot, &oldRot);
    switch (d->upMode) {
        case 0:
            VEC_Set(&d->up, 0, 0x1000, 0);
            func_02069504(&d->up, &d->forward, &d->right);
            func_01ff89d0(&d->right);
            func_02069504(&d->right, &d->up, &d->forward);
            break;
        case 3:
            d->up = d->unk_390;
            func_02069504(&d->up, &d->forward, &d->right);
            func_01ff89d0(&d->right);
            func_01ff89d0(&d->up);
            func_02069504(&d->right, &d->up, &d->forward);
            break;
        default:
            func_02069634(&d->unk_390, &d->root, &d->up);
            func_02069504(&d->up, &d->forward, &d->right);
            func_01ff89d0(&d->right);
            func_01ff89d0(&d->up);
            func_02069504(&d->right, &d->up, &d->forward);
            break;
    }
    d->pos = d->root;

    if (data_0213930c[d->data->breed].unk_10 == 1) {
        if (d->isAlt[0] != 0) {
            if (d->unk_290 > 0) {
                if (d->unk_130 != d->motion[0]) {
                    if (d->anim != NULL && d->anim->blend != 0) {
                        d->unk_298 = d->unk_290 / d->anim->blend;
                    } else {
                        d->unk_298 = 0;
                    }
                }
                d->unk_290 -= d->unk_298;
                if (d->unk_290 < 0) {
                    d->unk_290 = 0;
                }
                d->unk_28c = FX_Mul(d->unk_28c, d->unk_290);
            } else {
                d->unk_28c = 0;
            }
            d->unk_294 = d->unk_290;
            d->unk_288 = d->unk_284;
        } else {
            if (d->unk_294 < 0x1000) {
                fx32 from;
                fx32 height;

                if (d->unk_130 != d->motion[0]) {
                    if (d->anim != NULL && d->anim->blend != 0) {
                        d->unk_298 = (0x1000 - d->unk_294) / d->anim->blend;
                    } else {
                        d->unk_298 = 0;
                    }
                }
                d->unk_294 += d->unk_298;
                if (d->unk_294 > 0x1000) {
                    d->unk_294 = 0x1000;
                }
                from       = FX_Mul(d->unk_288, 0x1863);
                height     = FX_Mul(FX_Mul(from + FX_Mul(d->unk_284 - from, d->unk_294), -0x570), d->data->scale);
                d->unk_28c = d->unk_28c + FX_Mul(height - d->unk_28c, d->unk_294);
            } else {
                d->unk_28c = FX_Mul(FX_Mul(d->unk_284, -0x570), d->data->scale);
            }
            d->unk_290 = 0x1000;
        }
        d->unk_130 = d->motion[0];
        d->pos.y += d->unk_28c;
    }

    d->rot.m[0][0] = d->right.x;
    d->rot.m[0][1] = d->right.y;
    d->rot.m[0][2] = d->right.z;
    d->rot.m[1][0] = d->up.x;
    d->rot.m[1][1] = d->up.y;
    d->rot.m[1][2] = d->up.z;
    d->rot.m[2][0] = d->forward.x;
    d->rot.m[2][1] = d->forward.y;
    d->rot.m[2][2] = d->forward.z;
    if (d->upMode != d->oldUpMode) {
        d->unk_460 = 0;
    }
    if (d->unk_460 < 0x1000) {
        d->unk_460 += 0x100;
        func_01ff86bc(&oldRot, &d->rot, &d->rot, d->unk_460);
    }
    d->oldUpMode = d->upMode;
    func_01ff810c(&d->rot, &d->scaleMtx, &d->scaledRot);
    VEC_Set(&d->unk_204, d->pos.x, d->pos.y, d->pos.z);
    func_020683dc(&d->rot, &d->unk_210);
    VEC_Set(&d->unk_234, -d->pos.x, -d->pos.y, -d->pos.z);
    d->unk_928.x = (d->unk_2d0.x + d->root.x) >> 1;
    d->unk_928.y = d->root.y + d->unk_91c;
    d->unk_928.z = (d->unk_2d0.z + d->root.z) >> 1;
    func_020095fc(d);
    {
        s32 c = (d->data->unk_26 >> 9) + 11;
        func_020c5184(d, (u16) (c | (c << 5) | (c << 10)));
    }
    SetColor(d, data_027c0460);
    func_020c45e8(func_02106344(), &d->root, &d->unk_950);
    {
        s16 i;

        for (i = 0; i < 3; i++) {
            frames[i] = d->anim[data_02138344[i]].frame;
        }
    }
    func_020eb124(d->unk_95c, &d->unk_950, frames, d->unk_8d);
    func_01ffee18(d);
}
