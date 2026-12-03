struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mint", 47, "mist", "queued", 109},
    {1, "cached", "ivory", 89, "lime", "open", 248},
    {2, "active", "plum", 34, "lime", "closed", 387},
    {3, "waiting", "lime", 76, "lime", "warm", 5},
    {4, "pending", "snow", 21, "lime", "active", 144},
};
                  