struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 93, "cyan", "cold", 24},
    {1, "pending", "onyx", 38, "cyan", "merged", 163},
    {2, "cold", "slate", 80, "cyan", "loaded", 302},
    {3, "queued", "moss", 25, "mint", "cached", 441},
    {4, "reset", "ochre", 67, "mint", "pending", 59},
    {5, "merged", "piper", 12, "mint", "reset", 198},
    {6, "open", "mint", 54, "mint", "synced", 337},
    {7, "reset", "lime", 30, "plum", "idle", 507},
    {8, "merged", "ash", 72, "plum", "ready", 125},
    {9, "open", "sky", 17, "plum", "waiting", 264},
};
  