/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 id;
    u8 pad_2[0x4];
    s16 kind;
    u8 pad_8[0x638];
    s32 key0;
    s32 key1;
    u16 key2;
    u16 key3;
} Dog;

typedef struct {
    u8 pad_0[0xc];
    s32 done;
    u8 pad_10[0x1c];
    void *save;
} Obj;

typedef struct {
    s16 key;
    s8 type;
    s8 count;
} Rec;

extern s32 func_021057ac(void);
extern s32 func_0210578c(void);
extern s32 func_021057cc(void *save, u16 a, u16 b);
extern s32 func_02105768(s16 i);
extern s32 func_02105744(s16 i);
extern Dog *func_02104b04(s16 i);
extern void func_02104a54(s16 i);
extern void func_02104a1c(s16 i);
extern s32 func_02103b60(s16 type, s16 key);
extern Dog *func_0210273c(s16 i);
extern void func_0210268c(s16 i);
extern s32 func_02104860(void);
extern s32 func_021035e4(void);
extern void func_02103578(s32 v);

static inline s16 Find(Rec *recs, s16 key) {
    s16 ret = -1;
    s16 i;

    for (i = 0; i < 3; i++) {
        if (key == recs[i].key) {
            ret = i;
            break;
        }
    }
    return ret;
}

static inline s16 FindFree(Rec *recs) {
    s16 ret = -1;
    s16 i;

    for (i = 0; i < 3; i++) {
        if (recs[i].key == -1) {
            ret = i;
            break;
        }
    }
    return ret;
}

static inline void Add(Rec *recs, s16 kind) {
    if (kind >= 0) {
        s16 n = Find(recs, kind);
        if (n < 0) {
            n             = FindFree(recs);
            recs[n].key   = kind;
            recs[n].count = 1;
        } else {
            recs[n].count++;
        }
    }
}

s32 func_020cc9e4(Obj *obj) {
    s32 ok = 1;
    Dog *other;
    s16 i;
    Rec *rec;
    Dog *dog2;
    s16 h;
    s16 j;
    Dog *dog;
    s16 n;
    Rec recs[3];
    s16 k;

    if (func_021057ac() == 1) {
        obj->done = 1;
        return 0;
    }
    if (func_0210578c() == 1) {
        ok = 0;
    }
    if (func_021057cc(obj->save, 3, 0) == 1) {
        ok = 0;
    }
    for (k = 0; k < 3; k++) {
        if (func_02105768(k) == 1) {
            ok = 0;
        }
    }
    for (k = 0; k < 3; k++) {
        s32 bad;
        dog = func_02104b04(k);
        bad = func_02105744(k);
        if (dog->id != 0xffff && bad == 1) {
            func_02104a54(k);
            ok = 0;
        }
    }
    rec = recs;
    for (k = 0; k < 3; k++) {
        rec->type  = 1;
        rec->key   = -1;
        rec->count = 0;
        rec++;
    }
    for (i = 0; i < 3; i++) {
        dog = func_02104b04(i);
        if (dog->id != 0xffff) {
            if (dog->kind >= 0) {
                n = Find(recs, dog->kind);
                if (n < 0) {
                    n             = FindFree(recs);
                    recs[n].key   = dog->kind;
                    recs[n].count = 1;
                } else {
                    recs[n].count++;
                }
            }
        }
    }
    for (h = 0; h < 3; h++) {
        Rec *rec = &recs[h];
        if (rec->key >= 0 && rec->count > func_02103b60(1, rec->key)) {
            for (k = 0; k < 3; k++) {
                dog = func_02104b04(k);
                if (dog->id != 0xffff && dog->kind == rec->key) {
                    func_02104a1c(k);
                }
            }
        }
    }
    for (j = 0; j < 5; j++) {
        if (func_021057cc(obj->save, 4, j) == 1) {
            ok = 0;
        }
        dog = func_0210273c(j);
        if (dog->id != 0xffff) {
            for (i = 0; i < 3; i++) {
                other = func_02104b04(i);
                if (dog->key0 == other->key0 && dog->key1 == other->key1 && dog->key2 == other->key2 &&
                    dog->key3 == other->key3) {
                    func_0210268c(j);
                    ok = 0;
                }
            }
        }
    }
    for (j = 0; j < 5; j++) {
        s32 bad;
        dog2 = func_0210273c(j);
        bad  = func_021057cc(obj->save, 5, j);
        if (dog2->id != 0xffff && bad == 1) {
            func_0210268c(j);
            ok = 0;
        }
    }
    if (func_02104860() == 0 && func_021035e4() != 0) {
        func_02103578(500000);
    }
    return ok;
}
