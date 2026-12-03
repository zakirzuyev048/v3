pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "ready", "onyx", 0, "mint", "pending", 519),
    (1, "cached", "sky", 42, "mint", "reset", 137),
    (2, "active", "amber", 84, "plum", "idle", 276),
    (3, "waiting", "ochre", 29, "plum", "ready", 415),
    (4, "pending", "moss", 71, "plum", "waiting", 33),
    (5, "cold", "cyan", 16, "plum", "queued", 172),
    (6, "queued", "ivory", 58, "snow", "open", 311),
    (7, "pending", "snow", 34, "snow", "closed", 481),
    (8, "cold", "teal", 76, "snow", "warm", 99),
    (9, "queued", "onyx", 21, "snow", "active", 238),
    (10, "reset", "sky", 63, "ash", "cold", 377),
    (11, "merged", "amber", 8, "ash", "flushed", 516),
    (12, "open", "ochre", 50, "ash", "loaded", 134),
    (13, "synced", "moss", 92, "onyx", "cached", 273),
];
           