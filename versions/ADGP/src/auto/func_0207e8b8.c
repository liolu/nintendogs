/* compiler: 1.2/sp2p3 */
/* func_02052598 from projets/children-of-mana/src/auto/func_02052598.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
extern void func_0207f038(void *);
extern void func_0207ee90(void *, void *, int);
extern void func_0207ef7c(void *, void *);
void func_0207e8b8(void *out, void *msg, int msglen, u8 *key, int keylen) {
    u8 ipad[0x40];
    u8 opad[0x40];
    u8 digest[0x14];
    u8 ctx[0x68];
    u8 *dg;
    u8 *p;
    u8 *q;
    u8 *r;
    int i;

    dg = digest;
    if (out == 0) {
        return;
    }
    if (msg == 0) {
        return;
    }
    if (msglen == 0) {
        return;
    }
    if (key == 0) {
        return;
    }
    if (keylen == 0) {
        return;
    }
    if (keylen > 0x40) {
        func_0207f038(ctx);
        func_0207ee90(ctx, key, keylen);
        func_0207ef7c(ctx, dg);
        keylen = 0x14;
        key    = dg;
    }
    i = 0;
    if (keylen > 0) {
        p = ipad;
        q = opad;
        do {
            i++;
            *p   = *key ^ 0x36;
            *q++ = *key++ ^ 0x5c;
            p++;
        } while (i < keylen);
    }
    if (i < 0x40) {
        r = ipad + i;
        q = opad + i;
        do {
            *r = 0x36;
            i++;
            *q = 0x5c;
            r++;
            q++;
        } while (i < 0x40);
    }
    func_0207f038(ctx);
    func_0207ee90(ctx, ipad, 0x40);
    func_0207ee90(ctx, msg, msglen);
    func_0207ef7c(ctx, dg);
    func_0207f038(ctx);
    func_0207ee90(ctx, opad, 0x40);
    func_0207ee90(ctx, dg, 0x14);
    func_0207ef7c(ctx, out);
}
