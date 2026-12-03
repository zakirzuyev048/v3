struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "mist", 28, "mint", "reset", 456},
    {1, "pending", "plum", 70, "mint", "synced", 74},
    {2, "cold", "lime", 15, "plum", "idle", 213},
    {3, "queued", "ash", 57, "plum", "ready", 352},
    {4, "reset", "teal", 2, "plum", "waiting", 491},
};
                                      