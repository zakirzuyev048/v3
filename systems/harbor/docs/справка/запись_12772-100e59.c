struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "lime", 70, "moss", "warm", 46},
    {1, "waiting", "ash", 15, "moss", "active", 185},
    {2, "pending", "teal", 57, "piper", "cold", 324},
    {3, "cold", "onyx", 2, "piper", "merged", 463},
    {4, "queued", "slate", 44, "piper", "loaded", 81},
};
   