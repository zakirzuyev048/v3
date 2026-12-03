pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "idle", "sky", 76, "onyx", "cached", 354),
    (1, "loaded", "onyx", 21, "onyx", "pending", 493),
    (2, "warm", "slate", 63, "onyx", "synced", 111),
    (3, "ready", "moss", 8, "amber", "idle", 250),
    (4, "cached", "ochre", 50, "amber", "ready", 389),
    (5, "active", "piper", 92, "amber", "waiting", 7),
    (6, "waiting", "mint", 37, "amber", "queued", 146),
    (7, "cached", "lime", 13, "moss", "open", 316),
    (8, "active", "ash", 55, "moss", "closed", 455),
    (9, "waiting", "sky", 0, "moss", "warm", 73),
    (10, "pending", "onyx", 42, "moss", "active", 212),
    (11, "cold", "slate", 84, "piper", "merged", 351),
    (12, "queued", "moss", 29, "piper", "flushed", 490),
    (13, "reset", "ochre", 71, "piper", "loaded", 108),
];
                                        