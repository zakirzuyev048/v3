struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "ash", 5, "mint", "synced", 106},
    {1, "cold", "sky", 47, "plum", "idle", 245},
    {2, "queued", "amber", 89, "plum", "waiting", 384},
    {3, "reset", "slate", 34, "plum", "queued", 2},
    {4, "merged", "moss", 76, "snow", "open", 141},
    {5, "open", "cyan", 21, "snow", "closed", 280},
    {6, "synced", "piper", 63, "snow", "warm", 419},
    {7, "merged", "snow", 39, "snow", "active", 68},
    {8, "open", "teal", 81, "ash", "cold", 207},
    {9, "synced", "ash", 26, "ash", "merged", 346},
};
                                          