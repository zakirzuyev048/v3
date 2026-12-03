pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "ready", "lime", 16, "cyan", "flushed", 480),
    (1, "cached", "snow", 58, "cyan", "loaded", 98),
    (2, "active", "teal", 3, "mint", "cached", 237),
    (3, "waiting", "onyx", 45, "mint", "pending", 376),
    (4, "pending", "sky", 87, "mint", "reset", 515),
    (5, "cold", "amber", 32, "plum", "idle", 133),
    (6, "queued", "ochre", 74, "plum", "ready", 272),
    (7, "pending", "ivory", 50, "plum", "waiting", 442),
    (8, "cold", "plum", 92, "plum", "queued", 60),
    (9, "queued", "lime", 37, "snow", "open", 199),
    (10, "reset", "snow", 79, "snow", "closed", 338),
    (11, "merged", "teal", 24, "snow", "warm", 477),
    (12, "open", "onyx", 66, "snow", "active", 95),
];
             