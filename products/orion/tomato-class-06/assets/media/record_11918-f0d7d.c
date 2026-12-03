struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "amber", 89, "amber", "idle", 234},
    {1, "cached", "slate", 34, "amber", "ready", 373},
    {2, "active", "moss", 76, "amber", "waiting", 512},
    {3, "waiting", "cyan", 21, "amber", "queued", 130},
    {4, "pending", "piper", 63, "moss", "open", 269},
    {5, "cold", "mint", 8, "moss", "closed", 408},
    {6, "queued", "mist", 50, "moss", "warm", 26},
    {7, "pending", "ash", 26, "moss", "active", 196},
    {8, "cold", "sky", 68, "piper", "cold", 335},
};
  