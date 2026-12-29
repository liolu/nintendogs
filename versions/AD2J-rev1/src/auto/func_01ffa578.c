/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern u8 *data_027c0408;
extern u32 data_021382c4[];

extern void func_0206e0d4(u8 *o, s32 *v);
extern void func_01ff810c(u8 *a, u8 *b, u8 *c);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_020695f0(u8 *a, s32 *b);
extern s32 func_020280f8(u8 *s);
extern s32 func_02009e0c(u8 *a, s32 *b);
extern void func_01ff89d0(s32 *a);
extern void func_02069504(s32 *a, s32 *b, s32 *c);
extern void func_01ff838c(u8 *a, u8 *b, s32 *c, u8 *d, s32 e, s32 f);
extern void func_01ff8058(s32 *a, s32 *b, u8 *c);

void func_01ffa578(void *unused, u8 *o) {
    s32 L[58];
    u8 *s;
    s32 r6;
    s32 r;

    s = data_027c0408;
    func_0206e0d4(o, &L[0]);
    switch ((s8) s[0xac]) {
        case 0:
        case 1:
        case 10:
        case 11:
        case 12:
        case 13:
        case 19:
        case 20:
        case 23:
        case 24:
            goto L924;
        default:
            break;
    }
L630:
    func_01ff810c(o, s + 0x1e0, o);
    {
        s32 a                    = ((s32 *) (o + 0x24))[2];
        s32 b                    = ((s32 *) (o + 0x24))[1];
        s32 c                    = ((s32 *) (o + 0x24))[0];
        ((s32 *) (s + 0x2dc))[0] = c;
        ((s32 *) (s + 0x2dc))[1] = b;
        ((s32 *) (s + 0x2dc))[2] = a;
    }
    {
        s32 a = ((s32 *) o)[2];
        s32 b = ((s32 *) o)[1];
        s32 c = ((s32 *) o)[0];
        L[12] = c;
        L[13] = b;
        L[14] = a;
    }
    {
        s32 a = ((s32 *) (o + 0xc))[2];
        s32 b = ((s32 *) (o + 0xc))[1];
        s32 c = ((s32 *) (o + 0xc))[0];
        L[15] = c;
        L[16] = b;
        L[17] = a;
    }
    func_02069634((s32 *) (s + 0x3c0), (s32 *) (s + 0x2dc), &L[21]);
    func_01ff832c(0x400, &L[21], &L[12], &L[12]);

    switch ((s8) s[0xae]) {
        case 0:
            r6 = func_020695f0(s + 0x1a4, &L[12]);
            r  = func_020280f8(s);
            if (r6 < r) {
                func_01ff832c(r - r6, (s32 *) (s + 0x1a4), &L[12], &L[12]);
            }
            break;
        case 4:
            r6 = func_020695f0(s + 0x1a4, &L[12]);
            r  = func_020280f8(s) << 2;
            if (r6 < r) {
                func_01ff832c(r - r6, (s32 *) (s + 0x1a4), &L[12], &L[12]);
            }
            break;
        case 5:
            r6 = func_020695f0(s + 0x18c, &L[12]);
            r  = func_020280f8(s);
            if (r6 < r) {
                func_01ff832c(r - r6, (s32 *) (s + 0x18c), &L[12], &L[12]);
            }
            r6 = func_020695f0(s + 0x1a4, &L[12]);
            r  = func_020280f8(s) << 2;
            if (r6 < r) {
                func_01ff832c(r - r6, (s32 *) (s + 0x1a4), &L[12], &L[12]);
            }
            break;
        case 6:
            r6 = func_020695f0(s + 0x18c, &L[12]);
            r  = func_020280f8(s);
            if (r6 > -r) {
                func_01ff832c(-(r6 + r), (s32 *) (s + 0x18c), &L[12], &L[12]);
            }
            r6 = func_020695f0(s + 0x1a4, &L[12]);
            r  = func_020280f8(s) << 2;
            if (r6 < r) {
                func_01ff832c(r - r6, (s32 *) (s + 0x1a4), &L[12], &L[12]);
            }
            break;
        case 1:
            if (func_02009e0c(s + 0x18c, &L[12]) != 0) {
                r = func_020280f8(s);
                func_01ff832c(r << 3, (s32 *) (s + 0x18c), &L[12], &L[12]);
            }
            break;
        case 2:
            if (func_02009e0c(s + 0x18c, &L[12]) == 0) {
                r = func_020280f8(s);
                func_01ff832c(-(r << 3), (s32 *) (s + 0x18c), &L[12], &L[12]);
            }
            break;
        default:
            goto L89c;
    }
L89c:
    func_01ff89d0(&L[12]);
    func_02069504(&L[12], &L[15], &L[18]);
    func_01ff89d0(&L[18]);
    func_02069504(&L[18], &L[12], &L[15]);
    ((s32 *) o)[0] = L[12];
    ((s32 *) o)[1] = L[13];
    ((s32 *) o)[2] = L[14];
    ((s32 *) o)[3] = L[15];
    ((s32 *) o)[4] = L[16];
    ((s32 *) o)[5] = L[17];
    ((s32 *) o)[6] = L[18];
    ((s32 *) o)[7] = L[19];
    ((s32 *) o)[8] = L[20];
    func_01ff810c(o, s + 0x210, o);

L924:
    func_01ff838c(s + 0x4b4, o, &L[0], o, (s32) ((((s64) * (s32 *) (s + 0x474) * 0x334) + 0x800) >> 12),
                  (s32) ((((s64) * (s32 *) (s + 0x474) * 0xccc) + 0x800) >> 12));
    {
        s32 a                   = L[11];
        s32 b                   = L[10];
        s32 c                   = L[9];
        ((s32 *) (o + 0x24))[0] = c;
        ((s32 *) (o + 0x24))[1] = b;
        ((s32 *) (o + 0x24))[2] = a;
    }
    func_0206e0d4(o, (s32 *) (s + 0x4b4));
    *(Vec *) &L[24] = *(Vec *) data_021382c4;
    func_01ff810c(o, s + 0x1e0, (u8 *) &L[27]);
    {
        s32 a                    = -L[32];
        s32 b                    = -L[31];
        s32 c                    = -L[30];
        ((s32 *) (s + 0x808))[0] = c;
        ((s32 *) (s + 0x808))[1] = b;
        ((s32 *) (s + 0x808))[2] = a;
    }
    {
        s32 a                    = -L[35];
        s32 b                    = -L[34];
        s32 c                    = -L[33];
        ((s32 *) (s + 0x814))[0] = c;
        ((s32 *) (s + 0x814))[1] = b;
        ((s32 *) (s + 0x814))[2] = a;
    }
    {
        s32 a                    = L[38];
        s32 b                    = L[37];
        s32 c                    = L[36];
        ((s32 *) (s + 0x2dc))[0] = c;
        ((s32 *) (s + 0x2dc))[1] = b;
        ((s32 *) (s + 0x2dc))[2] = a;
    }
    func_01ff8058(&L[24], &L[27], s + 0x39c);
    switch ((s8) s[0xae]) {
        case 0:
        case 4:
        case 5:
        case 6:
            L[39] = L[27];
            L[40] = L[28];
            L[41] = L[29];
            L[42] = L[30];
            L[43] = L[31];
            L[44] = L[32];
            func_01ff832c(0xfffff7fe, &L[42], &L[39], (s32 *) (s + 0x7e4));
            break;
        case 1:
            L[45] = L[27];
            L[46] = L[28];
            L[47] = L[29];
            L[48] = L[33];
            L[49] = L[34];
            L[50] = L[35];
            func_01ff832c(0xffffdff8, &L[48], &L[45], (s32 *) (s + 0x7fc));
            break;
        case 2:
            L[51] = L[27];
            L[52] = L[28];
            L[53] = L[29];
            L[54] = L[33];
            L[55] = L[34];
            L[56] = L[35];
            func_01ff832c(0x2008, &L[54], &L[51], (s32 *) (s + 0x7fc));
            break;
        default:
            break;
    }
}
