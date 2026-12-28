/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fc688 from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/os/func_020fc688.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef struct Unk_020fc688 Unk_020fc688;
struct Unk_020fc688 {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
};
extern u32 data_02158670;
extern void func_0207a624(void);
extern void func_0207a794(int tag, void *block, int arg);
extern void func_0207a834(int tag, void *block, int arg);
extern void func_02068014(u32 value, void *dest, u32 size);
void func_0207a89c(void) {
    Unk_020fc688 *block;
    vu32 zero;

    if (data_02158670 != 0) {
        return;
    }
    data_02158670                        = 1;
    ((Unk_020fc688 *) 0x027ffff0)->unk_0 = 0;
    func_0207a834(0x7e, ((Unk_020fc688 *) 0x027ffff0), 0);
    block = ((Unk_020fc688 *) 0x027ffff0);
    while (block->unk_6 != 0) {
        func_0207a624();
    }
    *(vu32 *) 0x027fffb0 = -1;
    *(vu32 *) 0x027fffb4 = -0x10000;
    zero                 = 0;
    func_02068014(zero, (void *) 0x027fffc0, 0x28);
    (*(vu16 *) 0x04000204) |= 0x800;
    (*(vu16 *) 0x04000204) |= 0x80;
    func_0207a794(0x7e, ((Unk_020fc688 *) 0x027ffff0), 0);
    func_0207a834(0x7f, ((Unk_020fc688 *) 0x027ffff0), 0);
}
