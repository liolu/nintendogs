/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
typedef struct DGTHash1Context {
    u32 h[5];
    u32 Nl;
    u32 Nh;
    s32 num;
    u8 data[64];
} DGTHash1Context;
extern void (*data_0213ef54)(DGTHash1Context *c, const void *p, s32 num);
extern void func_0206d17c(const void *src, void *dst, u32 size);

void func_0207ec98(DGTHash1Context *c, const u8 *data, u32 len) {
    u8 *p = c->data;
    u32 l;
    s32 n;

    if (len == 0) {
        return;
    }
    l = c->Nl + (len << 3);
    if (l < c->Nl) {
        c->Nh++;
    }
    c->Nh += len >> 29;
    c->Nl = l;
    if (c->num != 0) {
        if (c->num + len >= 64) {
            n = 64 - c->num;
            func_0206d17c(data, p + c->num, n);
            len -= n;
            data += n;
            data_0213ef54(c, p, 64);
            c->num = 0;
        } else {
            func_0206d17c(data, p + c->num, len);
            c->num += len;
            return;
        }
    }
    if (len >= 64) {
        n = len & ~63;
        len -= n;
        if (((u32) data & 3) == 0) {
            data_0213ef54(c, data, n);
            data += n;
        } else {
            do {
                func_0206d17c(data, p, 64);
                data += 64;
                data_0213ef54(c, p, 64);
                n -= 64;
            } while (n > 0);
        }
    }
    c->num = len;
    if (len != 0) {
        func_0206d17c(data, p, len);
    }
}
