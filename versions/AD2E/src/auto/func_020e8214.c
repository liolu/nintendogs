/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210ee14 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210ee14.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02147e8c;
extern void func_020e82bc(void);
typedef struct {
    u32 w[8];
} Ent;
u16 func_020e8214(s32 param_1, u32 *param_2, u16 param_3) {
    u8 *puVar5;
    u16 count;
    s16 key;

    puVar5 = (u8 *) &data_02147e8c;
    count  = 0;
    func_020e82bc();
    goto check;
body:
    if (key != param_1) {
        goto next;
    }
    if (*(u16 *) (puVar5 + 12) == 0) {
        goto next;
    }
    *(Ent *) param_2 = *(Ent *) puVar5;
    param_2 += 8;
    param_3 -= 1;
    count += 1;
next:
    puVar5 = puVar5 + 32;
check:
    key = *(s16 *) (puVar5 + 4);
    if (-1 == key) {
        goto done;
    }
    if (param_3 - 1 > 0) {
        goto body;
    }
done:
    *(s16 *) (param_2 + 1) = -1;
    return count;
}
