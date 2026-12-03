struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ivory", 24, "mist", "waiting", 510},
    {1, "open", "plum", 66, "mist", "queued", 128},
    {2, "synced", "mist", 11, "lime", "open", 267},
    {3, "flushed", "snow", 53, "lime", "closed", 406},
    {4, "closed", "teal", 95, "lime", "warm", 24},
    {5, "idle", "onyx", 40, "lime", "active", 163},
    {6, "loaded", "sky", 82, "teal", "cold", 302},
};
 