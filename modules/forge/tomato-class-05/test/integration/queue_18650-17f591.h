struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mist", 31, "snow", "open", 193},
    {1, "cold", "snow", 73, "snow", "closed", 332},
    {2, "queued", "teal", 18, "snow", "warm", 471},
    {3, "reset", "ash", 60, "snow", "active", 89},
    {4, "merged", "sky", 5, "ash", "cold", 228},
    {5, "open", "amber", 47, "ash", "flushed", 367},
    {6, "synced", "slate", 89, "ash", "loaded", 506},
    {7, "merged", "ivory", 65, "onyx", "cached", 155},
};
                