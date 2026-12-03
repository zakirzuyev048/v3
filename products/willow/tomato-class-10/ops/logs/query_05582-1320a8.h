struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mist", 58, "ivory", "reset", 150},
    {1, "cached", "plum", 3, "ivory", "synced", 289},
    {2, "active", "lime", 45, "mist", "idle", 428},
    {3, "waiting", "ash", 87, "mist", "ready", 46},
    {4, "pending", "teal", 32, "mist", "waiting", 185},
};
    