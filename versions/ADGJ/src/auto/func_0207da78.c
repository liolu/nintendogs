/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    Vec unk_00;
    Vec unk_0c;
    s32 unk_18[4];
} Camera;

typedef struct {
    Camera camera;
    s32 mode;
    s32 nextMode;
    s32 nextType;
    s32 type;
    s32 prevType;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s16 timer;
    Vec start;
    u8 pad_60[0x14];
    u16 angle;
    s16 unk_76;
} Work;

typedef struct {
    u8 pad_00[0x70];
    s32 unk_70;
} Dog;

typedef struct {
    u8 pad_00[0x7a];
    s16 item;
    s16 unk_7c;
} Input;

typedef struct {
    s32 unk_00;
    void *items[7];
    s16 count;
} ItemTable;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 (*unk_08)(s32);
} Curve;

extern Input *data_021554c8;
extern ItemTable *data_0214b68c;
extern Curve data_02132864;

void func_0206d8d8(Vec *);
Dog *func_0206baec(void);
s32 func_0206b878(void);
void func_0206d60c(void);
void func_02079494(void);
void func_02079918(void);
void func_0204dfbc(s32);
s32 func_0207e490(s32);
void func_0207f158(Camera *, Camera *, Camera *, s32, s32, s32);
void func_0207e394(Work *, Camera *);
void func_0207f350(Camera *, s32);
void func_02078504(Camera *, u16);
void func_02078c9c(Camera *, void *);
void func_02078df0(Camera *, void *);
void func_02078f14(Camera *, Vec *, s32, s32);
void func_020790f0(Camera *, Vec *, s32, s32);
void func_020793c0(Camera *, s32, void *, s32);
void func_020797f4(Camera *, s32);
void func_020799f8(Camera *, Vec *, s32);
void func_02079ab8(Camera *, Vec *, s32, s32);
void func_02079bf4(Camera *, Vec *, s32);
void func_02079e3c(Camera *, Vec *);
void func_02079ee4(Camera *, Vec *, void *);
void func_0207a7b8(Camera *, Vec *, s32);
void func_0207a8c0(Camera *, Vec *, s32);
void func_0207aae4(Camera *, Vec *, s32);
void func_0207ad08(Camera *, Vec *, s32);
void func_0207af2c(Camera *, Vec *, s32);
void func_0207b150(Camera *, Vec *, s32);
void func_0207b374(Camera *, Vec *, s32);
void func_0207b598(Camera *, Vec *, s32);
void func_0207b7bc(Camera *, Vec *, s32);
void func_0207b9e0(Camera *, Vec *, s32);
void func_0207baa0(Camera *, Vec *, s32, void *);
void func_0207c15c(Camera *, Vec *, s32);
void func_02080118(Work *);
void func_02080474(Work *);
void func_020811ac(Work *);
void func_020812d0(Work *);
void func_02087374(Work *);
void func_02087378(Work *);
void func_020873bc(Work *);
void func_0208745c(Work *);
void func_0208748c(Work *);
void func_02087490(Work *);
void func_020874b8(Work *);
void func_020878e4(Work *);
void func_02089f40(Work *);
void func_02089fe4(Work *);

static inline void *GetItem(s16 no) {
    if (no < 0 || data_0214b68c->count <= no) {
        return NULL;
    }
    return data_0214b68c->items[no];
}

static inline s32 GetUnk(void) {
    return func_0206baec()->unk_70;
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0207da78(Work *work, s32 arg1) {
    Camera out;
    Camera cam;

    s32 mode = work->mode;
    s32 next = work->nextMode;

    if (mode != next) {
        work->mode = next;
        switch (work->mode) {
            case 0:
                break;
            case 1:
                func_02080474(work);
                break;
            case 2:
                func_02089fe4(work);
                break;
            case 3:
                func_020812d0(work);
                break;
            case 4:
                func_02087490(work);
                break;
            case 5:
                func_0208745c(work);
                break;
            case 6:
                func_02087378(work);
                break;
            case 7:
                func_020878e4(work);
                break;
        }
    }
    switch (work->mode) {
        case 0:
            break;
        case 1:
            func_02080118(work);
            break;
        case 2:
            func_02089f40(work);
            break;
        case 3:
            func_020811ac(work);
            break;
        case 4:
            func_0208748c(work);
            break;
        case 5:
            func_020873bc(work);
            break;
        case 6:
            func_02087374(work);
            break;
        case 7:
            func_020874b8(work);
            break;
    }
    func_0206d60c();
    if (work->type != work->nextType) {
        work->prevType = work->type;
        work->type     = work->nextType;
        work->unk_40   = work->unk_3e;
        work->unk_3e   = work->unk_3c;
        work->unk_48   = work->unk_44;
        switch (work->type) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                break;
            case 20:
                func_02079494();
                break;
            case 21:
                func_02079918();
                break;
            case 22:
                work->angle = 0;
                break;
            case 23:
            case 24:
            case 25:
            case 26:
                break;
        }
    }
    if (work->type == 4 && work->unk_3c != work->unk_3e) {
        work->unk_40 = work->unk_3e;
        work->unk_3e = work->unk_3c;
        work->unk_48 = work->unk_44;
    }
    cam = work->camera;
    switch (work->type) {
        case 0:
        case 1:
            break;
        case 2: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207c15c(&cam, &pos, func_0206baec()->unk_70);
            break;
        }
        case 3: {
            Vec pos;
            void *item = GetItem(data_021554c8->item);

            func_0206d8d8(&pos);
            func_0207baa0(&cam, &pos, func_0206baec()->unk_70, item);
            break;
        }
        case 4: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207b9e0(&cam, &pos, func_0206b878());
            break;
        }
        case 5: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207b7bc(&cam, &pos, func_0206b878());
            break;
        }
        case 6: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207b598(&cam, &pos, func_0206b878());
            break;
        }
        case 7: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207b374(&cam, &pos, func_0206b878());
            break;
        }
        case 8: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207b150(&cam, &pos, func_0206b878());
            break;
        }
        case 9: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207af2c(&cam, &pos, func_0206b878());
            break;
        }
        case 10: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207ad08(&cam, &pos, func_0206b878());
            break;
        }
        case 11: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207aae4(&cam, &pos, func_0206b878());
            break;
        }
        case 12: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207a8c0(&cam, &pos, func_0206b878());
            break;
        }
        case 13: {
            Vec pos;

            func_0206d8d8(&pos);
            func_0207a7b8(&cam, &pos, func_0206b878());
            break;
        }
        case 14: {
            Vec pos;

            func_0206d8d8(&pos);
            func_02079e3c(&cam, &pos);
            break;
        }
        case 15: {
            Vec pos;

            func_0206d8d8(&pos);
            func_02079bf4(&cam, &pos, func_0206baec()->unk_70);
            break;
        }
        case 16: {
            Vec pos;
            s32 unk;
            s32 kind;

            func_0206d8d8(&pos);
            unk  = func_0206baec()->unk_70;
            kind = func_0206b878();
            func_02079ab8(&cam, &pos, unk, kind);
            break;
        }
        case 17: {
            Vec pos;

            func_0206d8d8(&pos);
            func_020799f8(&cam, &pos, func_0206b878());
            break;
        }
        case 18: {
            Vec pos;

            func_0206d8d8(&pos);
            func_02079e3c(&cam, &pos);
            break;
        }
        case 19: {
            Vec pos;
            void *item;

            func_0204dfbc(0);
            item = GetItem(data_021554c8->item);
            func_0206d8d8(&pos);
            func_02079ee4(&cam, &pos, item);
            break;
        }
        case 20: {
            void *item;

            func_0204dfbc(0);
            item = GetItem(data_021554c8->item);
            func_020793c0(&cam, func_0206b878(), item, GetUnk());
            break;
        }
        case 21: {
            func_020797f4(&cam, func_0206b878());
            break;
        }
        case 22: {
            work->angle += 0x20;
            func_02078504(&cam, work->angle);
            break;
        }
        case 23: {
            Vec pos;
            s32 unk;
            s32 kind;

            func_0206d8d8(&pos);
            unk  = func_0206baec()->unk_70;
            kind = func_0206b878();
            func_020790f0(&cam, &pos, unk, kind);
            break;
        }
        case 24: {
            Vec pos;
            s32 unk;
            s32 kind;

            func_0206d8d8(&pos);
            unk  = func_0206baec()->unk_70;
            kind = func_0206b878();
            func_02078f14(&cam, &pos, unk, kind);
            break;
        }
        case 25: {
            func_02078df0(&cam, GetItem(data_021554c8->item));
            break;
        }
        case 26: {
            func_02078c9c(&cam, GetItem(data_021554c8->item));
            break;
        }
    }
    work->timer--;
    if (work->timer <= 0) {
        work->timer = 0;
    } else {
        s32 rate = data_02132864.unk_08((60 - work->timer) * 0x1000 / 60);

        cam.unk_0c.x = work->start.x + Mul(rate, cam.unk_0c.x - work->start.x);
        cam.unk_0c.y = work->start.y + Mul(rate, cam.unk_0c.y - work->start.y);
        cam.unk_0c.z = work->start.z + Mul(rate, cam.unk_0c.z - work->start.z);
    }
    if (work->unk_48 == 0) {
        work->unk_48 = func_0207e490(work->type);
    }
    if (work->unk_4c == 1) {
        work->camera = cam;
        work->unk_4c = 0;
    } else {
        switch (work->unk_48) {
            case 0:
                break;
            case 1:
                work->camera = cam;
                break;
            case 2:
                func_0207f158(&work->camera, &work->camera, &cam, 0x400, 0x400, 0x100);
                break;
            case 3:
                func_0207f158(&work->camera, &work->camera, &cam, 0x200, 0x200, 0x100);
                break;
            case 4:
                func_0207f158(&work->camera, &work->camera, &cam, 0x80, 0x80, 0x40);
                break;
            case 5:
                func_0207f158(&work->camera, &work->camera, &cam, 0x40, 0x40, 0x20);
                break;
        }
    }
    out = work->camera;
    func_0207e394(work, &out);
    func_0207f350(&out, arg1);
    work->unk_76 = data_021554c8->unk_7c;
}
