# Lab-06 · Registration State Table · Team HEHE · 2026-12-30

| State      | seatFreed  | cancel                | checkIn   |
|------------|------------|-----------------------|-----------|
| Registered | illegal    | Cancelled (if >= 24h) | CheckedIn |
| Waitlisted | Registered | Cancelled (if >= 24h) | illegal   |
| Cancelled  | illegal    | illegal               | illegal   |
| CheckedIn  | illegal    | illegal               | illegal   |
