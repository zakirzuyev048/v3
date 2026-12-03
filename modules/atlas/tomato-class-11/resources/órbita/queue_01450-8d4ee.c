struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "moss", 0, "mint", "reset", 186},
    {1, "cold", "cyan", 42, "mint", "synced", 325},
    {2, "queued", "ivory", 84, "plum", "idle", 464},
    {3, "reset", "mint", 29, "plum", "ready", 82},
    {4, "merged", "mist", 71, "plum", "waiting", 221},
    {5, "open", "snow", 16, "plum", "queued", 360},
};
       