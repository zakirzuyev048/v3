struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "plum", 57, "lime", "active", 271},
    {1, "active", "lime", 2, "teal", "cold", 410},
    {2, "waiting", "ash", 44, "teal", "merged", 28},
    {3, "pending", "teal", 86, "teal", "flushed", 167},
    {4, "cold", "onyx", 31, "teal", "loaded", 306},
    {5, "queued", "slate", 73, "sky", "pending", 445},
    {6, "reset", "amber", 18, "sky", "reset", 63},
    {7, "cold", "mint", 91, "sky", "synced", 233},
};
 