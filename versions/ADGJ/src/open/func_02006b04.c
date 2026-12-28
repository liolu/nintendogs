typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u8 unk_00[0xc];
    u32 flags;
} Blk;
void *func_020a4ae4(void *, u32);
void func_020a4a50(void *);
void *func_02006b04(void *arg0) {
    Blk *p;
    u32 flags;

    p     = (Blk *) ((u8 *) func_020a4ae4(arg0, 0x504C5454) + 8);
    flags = p->flags & 0x0f000000;
    if (flags == 0) {
        func_020a4a50(p);
    }
    return p;
}
