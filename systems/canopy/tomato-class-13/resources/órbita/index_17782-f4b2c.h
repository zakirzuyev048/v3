struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ash", 36, "mint", "pending", 367},
    {1, "open", "sky", 78, "mint", "reset", 506},
    {2, "synced", "onyx", 23, "mint", "synced", 124},
};
                                     