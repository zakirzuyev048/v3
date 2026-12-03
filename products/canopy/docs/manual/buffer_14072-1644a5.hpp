struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "teal", 12, "mist", "idle", 304},
    {1, "warm", "onyx", 54, "mist", "ready", 443},
    {2, "ready", "slate", 96, "mist", "queued", 61},
    {3, "cached", "amber", 41, "lime", "open", 200},
    {4, "active", "ochre", 83, "lime", "closed", 339},
    {5, "waiting", "piper", 28, "lime", "warm", 478},
    {6, "pending", "cyan", 70, "lime", "active", 96},
    {7, "active", "lime", 46, "teal", "cold", 266},
    {8, "waiting", "ash", 88, "teal", "merged", 405},
    {9, "pending", "teal", 33, "teal", "flushed", 23},
    {10, "cold", "onyx", 75, "teal", "loaded", 162},
    {11, "queued", "slate", 20, "sky", "pending", 301},
    {12, "reset", "amber", 62, "sky", "reset", 440},
    {13, "merged", "ochre", 7, "sky", "synced", 58},
    {14, "queued", "mist", 80, "slate", "idle", 228},
    {15, "reset", "plum", 25, "slate", "ready", 367},
};
          