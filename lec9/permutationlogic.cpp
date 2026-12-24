[BIG BOSS] permute(soFar="", rest="ABC")
  │
  ├─▶ Loop i=0 (Picks 'A') ─────────┐
  │                                 ▼
  │                   [Clone 1] permute(soFar="A", rest="BC")
  │                     │
  │                     ├─▶ Loop i=0 (Picks 'B') ─────┐
  │                     │                             ▼
  │                     │                [Clone 2]  permute("AB", "C")
  │                     │                               │
  │                     │                               └─▶ Loop i=0 (Picks 'C') ──┐
  │                     │                                                          ▼
  │                     │                                             [Base] permute("ABC", "")
  │                     │                                                    🖨️ PRINT: ABC
  │                     │                                                    ❌ (Returns & Dies)
  │                     │ this is the loop inside a de facto loop which generate the permutations
  │                     └─▶ Loop i=1 (Picks 'C') ─────┐
  │                                                   ▼
  │                                      [Clone 3]  permute("AC", "B")
  │                                                     │
  │                                                     └─▶ Loop i=0 (Picks 'B') ──┐
  │                                                                                ▼
  │                                                                   [Base] permute("ACB", "")
  │                                                                          🖨️ PRINT: ACB
  │                                                                          ❌ (Returns & Dies)  // thjs this is whwere the base case will work
  │
  ├─▶ Loop i=1 (Picks 'B') ─────────┐
  │                                 ▼
  │                   [Clone 4] permute(soFar="B", rest="AC")
  │                     │
  │                     └─▶ (Same tree repeats to print BAC and BCA...)
  │
  └─▶ Loop i=2 (Picks 'C') ─────────┐
                                    ▼
                      [Clone 5] permute(soFar="C", rest="AB")
                        │
                        └─▶ (Same tree repeats to print CAB and CBA...)
