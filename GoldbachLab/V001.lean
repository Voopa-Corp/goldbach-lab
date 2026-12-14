prelude
import Init.Notation

namespace VOOPAGoldbach.Publication001

/-- Numerator and denominator of the absolute-log divisor product for a
squarefree input given by its prime factors. The recursion visits each
subset once and changes the Möbius sign when it includes a factor. -/
def absoluteProduct (n divisor : Nat) (positive : Bool) : List Nat → Nat × Nat
  | List.nil =>
    let d2 := divisor * divisor
    let ratio := if Nat.ble d2 n then (n, d2) else (d2, n)
    if positive then ratio else (ratio.2, ratio.1)
  | List.cons p rest =>
    let without := absoluteProduct n divisor positive rest
    let withFactor := absoluteProduct n (divisor * p) (Bool.not positive) rest
    (without.1 * withFactor.1, without.2 * withFactor.2)

def expTwoV (n : Nat) (factors : List Nat) : Nat × Nat :=
  absoluteProduct n 1 true factors

def firstFactors : List Nat :=
  List.cons 3 (List.cons 5 (List.cons 11 (List.cons 13 List.nil)))

def secondFactors : List Nat :=
  List.cons 19 (List.cons 61 List.nil)

theorem reflectedExampleFactors :
    3 * 5 * 11 * 13 + 19 * 61 = 14 * 236 := rfl

theorem firstExampleWeight :
    6561 * (expTwoV 2145 firstFactors).1 =
      (expTwoV 2145 firstFactors).2 := rfl

theorem secondExampleWeight :
    (expTwoV 1159 secondFactors).1 =
      19 ^ 4 * (expTwoV 1159 secondFactors).2 := rfl

/-- The double-hinge power budget before the small fixed losses.
The common denominator is 20000, so the two summands represent
39/40 and 3/(2*10000), respectively. -/
theorem powerBudget : 39 * 500 + 3 = 19503 := rfl

/-- The shift-error margin follows from 2^(1/10) being strictly
below 429/400. This checks the cross-multiplied integer inequality. -/
theorem shiftMargin : Nat.ble (2 * 400 ^ 10 + 1) (429 ^ 10) = true := rfl

#print axioms reflectedExampleFactors
#print axioms firstExampleWeight
#print axioms secondExampleWeight
#print axioms powerBudget
#print axioms shiftMargin

end VOOPAGoldbach.Publication001
