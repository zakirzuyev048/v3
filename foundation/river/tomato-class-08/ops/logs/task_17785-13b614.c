struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ash", 39, "mint", "pending", 370},
    {1, "active", "sky", 81, "mint", "reset", 509},
    {2, "waiting", "amber", 26, "plum", "idle", 127},
    {3, "pending", "slate", 68, "plum", "ready", 266},
};
                                           