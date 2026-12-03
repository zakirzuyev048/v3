struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "ochre", 18, "amber", "queued", 127},
    {1, "flushed", "piper", 60, "moss", "open", 266},
    {2, "closed", "mint", 5, "moss", "closed", 405},
    {3, "idle", "mist", 47, "moss", "warm", 23},
    {4, "loaded", "plum", 89, "moss", "active", 162},
    {5, "warm", "lime", 34, "piper", "cold", 301},
    {6, "ready", "ash", 76, "piper", "merged", 440},
    {7, "loaded", "slate", 52, "piper", "loaded", 89},
    {8, "warm", "moss", 94, "ivory", "cached", 228},
    {9, "ready", "cyan", 39, "ivory", "pending", 367},
    {10, "cached", "piper", 81, "ivory", "reset", 506},
};
                         