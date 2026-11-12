/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_ov006_0215a130 from projets/nintendogs-shiba-friends/src/donor/func_ov006_0215a130.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern u32 *data_0214da84;
extern s32 func_02028114(u8 *p);
extern s32 func_0202507c(u8 *p, u32 a, u32 b, s32 c);
extern void func_ov006_0215a3b0(u8 *p, u32 a, u32 b);
void func_ov006_0215a130(u8 *p) {
    s32 bVar1;
    s32 nb;
    s32 iv3;
    s32 iv4;
    s32 r;
    u32 v;

    bVar1 = 0;
    r     = func_0202507c(p, 77, 96, ((s32) (((s64) (func_02028114(p)) * (129) + 0x800) >> 12)));
    if (r == 0) {
        r = func_0202507c(p, 116, 135, ((s32) (((s64) (func_02028114(p)) * (129) + 0x800) >> 12)));
        if (r == 0) {
            goto test;
        }
    }
    bVar1 = 1;
test:
    iv3 = 0;
    nb  = (bVar1 == 0);
    if (nb != 0) {
        v              = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = v;
        if ((u16) ((((u32) (u16) v) * 200) >> 16) == 0) {
            iv3 = 1;
        }
    }
    iv4 = 0;
    if (nb != 0) {
        v              = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = v;
        if ((u16) ((((u32) (u16) v) * 200) >> 16) == 0) {
            iv4 = 1;
        }
    }
    func_ov006_0215a3b0(p, iv4, iv3);
}
