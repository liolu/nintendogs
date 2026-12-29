/* compiler: 1.2/base -pragma "opt_propagation off" */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    Vec pos;
    u8 unk_0c[0x58];
} Entry;

extern u8 *data_027c0c0c;
extern s16 data_02126ac0[];
extern Vec data_0213753c;
extern Vec data_02137524;
extern Entry data_021385c0[];

extern void func_01ff810c(s32 *a, u8 *b, s32 *c);
extern void func_0209924c(u8 *a, u8 *b, s32 *c);
extern s32 func_02099208(u8 *a, s32 *b);
extern s32 func_02031a70(u8 *a);
extern void func_01ff832c(s32 a, u8 *b, s32 *c, s32 *d);
extern void func_01ff89d0(s32 *a);
extern void func_02099280(u8 *a, s32 *b, s32 *c);
extern void func_0209911c(s32 *a, s32 *b, s32 *c);
extern void func_02097d74(s32 *mtx, s32 *axis, s32 sin, s32 cos);
extern void func_020978e0(s32 *a, s32 *b, s32 *c);
extern void func_01ff86bc(u8 *a, s32 *b, s32 *c, s32 d);
extern void func_0209dcec(s32 *a, u8 *b);
extern void func_01ff8058(Vec *a, s32 *b, u8 *c);

/* Rebuilds the rotation of joint matrix o inside its limits, applies the extra roll and the blend, keeps its translation, then
 * stores three points attached to it. */
void func_01ff9b10(s32 unused, s32 *o) {
    s32 dir[9];
    s32 axis[3];
    s32 rot[9];
    s32 world[12];
    Vec v0;
    Vec v1;
    Vec v2;
    u8 *s;
    s32 dist;
    s32 limit;
    s32 savedX;
    s32 savedY;
    s32 savedZ;

    s      = data_027c0c0c;
    savedZ = o[11];
    savedY = o[10];
    savedX = o[9];
    switch ((s8) s[0xac]) {
        case 0:
        case 1:
        case 14:
        case 15:
        case 16:
        case 17:
        case 23:
        case 24:
            break;
        default:
            func_01ff810c(o, s + 0x1e0, o);
            {
                s32 c                = o[11];
                s32 b                = o[10];
                s32 a                = o[9];
                *(s32 *) (s + 0x2f4) = a;
                *(s32 *) (s + 0x2f8) = b;
                *(s32 *) (s + 0x2fc) = c;
            }
            func_0209924c(s + 0x3d8, s + 0x2f4, dir);
            switch ((s8) s[0xae]) {
                case 0:
                    dist  = func_02099208(s + 0x1a4, dir);
                    limit = func_02031a70(s);
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x1a4, dir, dir);
                    }
                    dist  = func_02099208(s + 0x7f0, dir);
                    limit = func_02031a70(s) >> 4;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x7f0, dir, dir);
                    }
                    dist  = func_02099208(s + 0x7e4, dir);
                    limit = func_02031a70(s);
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x7e4, dir, dir);
                    }
                    break;
                case 4:
                    dist  = func_02099208(s + 0x1a4, dir);
                    limit = func_02031a70(s) << 2;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x1a4, dir, dir);
                    }
                    dist  = func_02099208(s + 0x7e4, dir);
                    limit = func_02031a70(s) << 2;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x7e4, dir, dir);
                    }
                    break;
                case 5:
                    dist  = func_02099208(s + 0x18c, dir);
                    limit = func_02031a70(s);
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x18c, dir, dir);
                    }
                    dist  = func_02099208(s + 0x1a4, dir);
                    limit = func_02031a70(s) << 2;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x1a4, dir, dir);
                    }
                    dist  = func_02099208(s + 0x7e4, dir);
                    limit = func_02031a70(s) << 2;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x7e4, dir, dir);
                    }
                    break;
                case 6:
                    dist  = func_02099208(s + 0x18c, dir);
                    limit = func_02031a70(s);
                    if (dist > -limit) {
                        func_01ff832c(-(dist + limit), s + 0x18c, dir, dir);
                    }
                    dist  = func_02099208(s + 0x1a4, dir);
                    limit = func_02031a70(s) << 2;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x1a4, dir, dir);
                    }
                    dist  = func_02099208(s + 0x7e4, dir);
                    limit = func_02031a70(s) << 2;
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x7e4, dir, dir);
                    }
                    break;
                case 1:
                case 2:
                    dist = func_02099208(s + 0x7fc, dir);
                    if ((s8) s[0xac] == 6) {
                        limit = func_02031a70(s);
                    } else {
                        limit = func_02031a70(s) * 20;
                    }
                    if (dist < limit) {
                        func_01ff832c(limit - dist, s + 0x7fc, dir, dir);
                    }
                    break;
            }
            func_01ff89d0(dir);
            func_02099280(s + 0x198, dir, &dir[3]);
            func_0209911c(dir, &dir[3], &dir[6]);
            func_01ff89d0(&dir[6]);
            func_0209911c(&dir[6], dir, &dir[3]);
            o[0] = dir[0];
            o[1] = dir[1];
            o[2] = dir[2];
            o[3] = dir[3];
            o[4] = dir[4];
            o[5] = dir[5];
            o[6] = dir[6];
            o[7] = dir[7];
            o[8] = dir[8];
            func_01ff810c(o, s + 0x210, o);
            break;
    }

    if (*(u16 *) (s + 0x108) != 0) {
        {
            s32 c   = o[2];
            s32 b   = o[1];
            s32 a   = o[0];
            axis[0] = a;
            axis[1] = b;
            axis[2] = c;
        }
        {
            s32 idx = (*(u16 *) (s + 0x108) >> 4) * 2;
            func_02097d74(rot, axis, data_02126ac0[idx], data_02126ac0[idx + 1]);
        }
        func_020978e0(o, rot, o);
    }
    if (*(s32 *) (s + 0x478) < 0x1000) {
        func_01ff86bc(s + 0x514, o, o, *(s32 *) (s + 0x478));
    }
    o[9]  = savedX;
    o[10] = savedY;
    o[11] = savedZ;
    func_0209dcec(o, s + 0x514);

    v1 = data_0213753c;
    v2 = data_02137524;
    v0 = data_021385c0[**(u16 **) (s + 0x9e4)].pos;
    func_01ff810c(o, s + 0x1e0, world);
    {
        s32 c                = world[11];
        s32 b                = world[10];
        s32 a                = world[9];
        *(s32 *) (s + 0x2f4) = a;
        *(s32 *) (s + 0x2f8) = b;
        *(s32 *) (s + 0x2fc) = c;
    }
    func_01ff8058(&v0, world, s + 0x300);
    func_01ff8058(&v1, world, s + 0x384);
    func_01ff8058(&v2, world, s + 0x390);
}
