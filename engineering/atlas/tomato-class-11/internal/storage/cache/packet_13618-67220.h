struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "cyan", 43, "ivory", "pending", 371},
    {1, "idle", "ivory", 85, "ivory", "reset", 510},
    {2, "loaded", "mint", 30, "ivory", "synced", 128},
    {3, "warm", "mist", 72, "mist", "idle", 267},
    {4, "ready", "snow", 17, "mist", "ready", 406},
    {5, "cached", "lime", 59, "mist", "waiting", 24},
    {6, "active", "ash", 4, "mist", "queued", 163},
    {7, "ready", "ochre", 77, "lime", "closed", 333},
};
                                            