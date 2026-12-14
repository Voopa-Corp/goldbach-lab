prelude
import Std.Internal.Rat
import Init.Tactics

open Std.Internal
namespace VOOPAGoldbach.Publication006

def bandSum : Nat → Nat
  | 0 => 0
  | n + 1 => bandSum n + 806560000 * 8 ^ n

theorem bandExponent :
    7 * (2 * bandSum 84) = 2 * 806560000 * (8 ^ 84 - 1) := by decide
theorem decimalEnvelope : 10 ^ 84 < 2 * bandSum 84 ∧ 2 * bandSum 84 < 2 * 10 ^ 84 := by decide
theorem linkedNorm : 1 - ((49 : Rat) / 100) * 84 / 2 = -(979 : Rat) / 50 := by decide
theorem linkedNormReserve : -(979 : Rat) / 50 < -17 := by decide

#print axioms bandExponent
#print axioms decimalEnvelope
#print axioms linkedNorm
#print axioms linkedNormReserve
end VOOPAGoldbach.Publication006
