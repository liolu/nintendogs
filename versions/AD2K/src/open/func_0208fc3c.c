typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
void *func_020869ec(void *, u32);
void func_020896c0(void *);
void *func_02073964(const void *);
void *func_02078600(void *, void *);
void func_02078768(void *, void *);
extern void ***data_0215c630;
extern u8 data_02142b1c[];
void *func_0208fc3c(void *arg0, void *arg1) {
    u8 *entry;
    void **list;
    u8 *node;

    list  = *data_0215c630;
    entry = 0;
    node  = (u8 *) *list;
    while (node != 0) {
        if (*(void **) (node + 8) == arg1) {
            entry = node;
            break;
        }
        node = (u8 *) func_02078600(list, node);
    }
    if (entry == 0) {
        entry                  = (u8 *) func_020869ec(arg0, 0x18);
        *(u32 *) (entry + 0)   = (u32) data_02142b1c;
        *(u16 *) (entry + 4)   = 0;
        *(u16 *) (entry + 6)   = 0;
        *(u32 *) (entry + 8)   = 0;
        *(u32 *) (entry + 0xC) = 0;
        func_020896c0(entry + 0x10);
        *(void **) (entry + 8) = arg1;
        *(u32 *) (entry + 0xC) = 0;
        if (arg1 != 0) {
            u8 *file               = (u8 *) func_02073964(arg1);
            *(u32 *) (entry + 0xC) = (u32) file + *(u32 *) (file + *(u16 *) (file + 0xE) + 0xC);
        }
        func_02078768(list, entry);
    }
    return entry;
}
