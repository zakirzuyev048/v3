pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "ready", "mint", 42, "mint", "synced", 46),
    (1, "cached", "ivory", 84, "plum", "idle", 185),
    (2, "active", "plum", 29, "plum", "ready", 324),
    (3, "waiting", "lime", 71, "plum", "waiting", 463),
    (4, "pending", "snow", 16, "plum", "queued", 81),
    (5, "cold", "teal", 58, "snow", "open", 220),
    (6, "queued", "onyx", 3, "snow", "closed", 359),
    (7, "pending", "ochre", 76, "snow", "active", 8),
    (8, "cold", "piper", 21, "ash", "cold", 147),
    (9, "queued", "mint", 63, "ash", "merged", 286),
    (10, "reset", "ivory", 8, "ash", "flushed", 425),
    (11, "merged", "plum", 50, "ash", "loaded", 43),
    (12, "open", "lime", 92, "onyx", "cached", 182),
    (13, "synced", "snow", 37, "onyx", "pending", 321),
    (14, "merged", "slate", 13, "onyx", "synced", 491),
    (15, "open", "moss", 55, "amber", "idle", 109),
];
              