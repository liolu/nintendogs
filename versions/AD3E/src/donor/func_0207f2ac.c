/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02124430 from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/os/func_02124430.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef struct Unk_02124430 Unk_02124430;
struct Unk_02124430 {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
};
extern u32 data_02153e64;
extern void func_0207f034(void);
extern void func_0207f1a4(int tag, void *block, int arg);
extern void func_0207f244(int tag, void *block, int arg);
extern void func_0206cbf8(u32 value, void *dest, u32 size);
void func_0207f2ac(void) {
    Unk_02124430 *block;
    vu32 zero;

    if (data_02153e64 != 0) {
        return;
    }
    data_02153e64                        = 1;
    ((Unk_02124430 *) 0x027ffff0)->unk_0 = 0;
    func_0207f244(0x7e, ((Unk_02124430 *) 0x027ffff0), 0);
    block = ((Unk_02124430 *) 0x027ffff0);
    while (block->unk_6 != 0) {
        func_0207f034();
    }
    *(vu32 *) 0x027fffb0 = -1;
    *(vu32 *) 0x027fffb4 = -0x10000;
    zero                 = 0;
    func_0206cbf8(zero, (void *) 0x027fffc0, 0x28);
    (*(vu16 *) 0x04000204) |= 0x800;
    (*(vu16 *) 0x04000204) |= 0x80;
    func_0207f1a4(0x7e, ((Unk_02124430 *) 0x027ffff0), 0);
    func_0207f244(0x7f, ((Unk_02124430 *) 0x027ffff0), 0);
}
