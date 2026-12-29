/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209eb6c from projets/pokemon-dash/src/donor/func_0209eb6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct UnkStruct_020e2948 {
    char pad0[8];
    unsigned char unk8;
    char pad9[3];
} UnkStruct_020e2948;
extern UnkStruct_020e2948 data_0214f260[];
void func_020940b8(int idx) {
    *(unsigned char *) ((long long) ((int) &data_0214f260[idx] + 8)) += 1;
}
