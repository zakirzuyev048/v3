struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "cyan", 38, "mint", "synced", 42},
    {1, "cold", "ivory", 80, "plum", "idle", 181},
    {2, "queued", "plum", 25, "plum", "ready", 320},
};
                  