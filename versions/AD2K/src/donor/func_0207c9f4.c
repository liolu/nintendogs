/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e94a0 from https://github.com/banatic/acww-decomp src/autoload_2/func_020e94a0.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef struct UnkStruct_020e94a0 {
    u32 x, y, z;
} UnkStruct_020e94a0;
typedef struct Entry {
    u32 data[8];
} Entry;
typedef struct UnkStruct_020e94a0_2 {
    u32 unk_00[6];
    u32 **unk_18;
} UnkStruct_020e94a0_2;
typedef struct Parent {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
    u32 unk_10[3];
    Entry *unk_1C;
} Parent;
extern UnkStruct_020e94a0_2 *func_020812f0(u32 *parent_field_c, UnkStruct_020e94a0 *local);
extern void func_0207de7c(UnkStruct_020e94a0_2 *obj, Entry *entry, UnkStruct_020e94a0 *local);
extern void func_02081334(u32 *parent_field_4, UnkStruct_020e94a0_2 *obj);
UnkStruct_020e94a0_2 *func_0207c9f4(Parent *p, int idx, void (*cb)(UnkStruct_020e94a0_2 *)) {
    UnkStruct_020e94a0_2 *obj = 0;

    if (p->unk_0C != 0) {
        UnkStruct_020e94a0 local = {0, 0, 0};

        obj = func_020812f0(&p->unk_0C, &local);
        func_0207de7c(obj, &p->unk_1C[idx], &local);

        if (cb != 0) {
            cb(obj);
        }

        func_02081334(&p->unk_04, obj);

        if (((**obj->unk_18 << 0x11) >> 0x1f) != 0) {
            obj = 0;
        }
    }

    return obj;
}
