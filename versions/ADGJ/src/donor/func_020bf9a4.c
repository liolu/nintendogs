/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fa0fc from https://github.com/banatic/acww-decomp src/autoload_2/func_020fa0fc.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef struct UnkStruct_0210ff6c {
    u32 x, y, z;
} UnkStruct_0210ff6c;
typedef struct Entry {
    u32 data[8];
} Entry;
typedef struct UnkStruct_0210ff6c_2 {
    u32 unk_00[6];
    u32 **unk_18;
} UnkStruct_0210ff6c_2;
typedef struct Parent {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
    u32 unk_10[3];
    Entry *unk_1C;
} Parent;
extern UnkStruct_0210ff6c_2 *func_020c42a0(u32 *parent_field_c, UnkStruct_0210ff6c *local);
extern void func_020c0e2c(UnkStruct_0210ff6c_2 *obj, Entry *entry, UnkStruct_0210ff6c *local);
extern void func_020c42e4(u32 *parent_field_4, UnkStruct_0210ff6c_2 *obj);
UnkStruct_0210ff6c_2 *func_020bf9a4(Parent *p, int idx, void (*cb)(UnkStruct_0210ff6c_2 *)) {
    UnkStruct_0210ff6c_2 *obj = 0;

    if (p->unk_0C != 0) {
        UnkStruct_0210ff6c local = {0, 0, 0};

        obj = func_020c42a0(&p->unk_0C, &local);
        func_020c0e2c(obj, &p->unk_1C[idx], &local);

        if (cb != 0) {
            cb(obj);
        }

        func_020c42e4(&p->unk_04, obj);

        if (((**obj->unk_18 << 0x11) >> 0x1f) != 0) {
            obj = 0;
        }
    }

    return obj;
}
