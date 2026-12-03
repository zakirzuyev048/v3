struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "ivory", 14, "snow", "open", 455},
    {1, "reset", "mint", 56, "snow", "closed", 73},
    {2, "merged", "mist", 1, "snow", "warm", 212},
    {3, "open", "snow", 43, "snow", "active", 351},
    {4, "synced", "lime", 85, "ash", "cold", 490},
    {5, "flushed", "ash", 30, "ash", "merged", 108},
    {6, "closed", "sky", 72, "ash", "flushed", 247},
    {7, "synced", "moss", 48, "onyx", "cached", 417},
    {8, "flushed", "cyan", 90, "onyx", "pending", 35},
    {9, "closed", "ivory", 35, "onyx", "reset", 174},
};
                  