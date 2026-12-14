prelude
import Std.Internal.Rat
import Init.Tactics

open Std.Internal
namespace VOOPAGoldbach.Publication008

def a : Rat := 100 / 1149
def b : Rat := 50 / 309
def c : Rat := 1 / 2 - 3 * a
def d : Rat := 1 / 2 - 2 * a

theorem chamberThresholds :
    a < 9 / 100 ∧ (4 : Rat) / 25 < b ∧ b < 39 / 200 ∧ (47 : Rat) / 200 < c ∧
    c < 1 / 3 ∧ (1 : Rat) / 3 < 9 / 25 ∧ d < 33 / 100 := by decide
theorem chamberVolume :
    ((11 : Rat) / 100 - 9 / 100) * (27 / 200 - 11 / 100) *
    (4 / 25 - 27 / 200) * (47 / 200 - 39 / 200) = 1 / 2000000 := by decide
theorem productEnvelope :
    ((11 : Rat) / 100) * (27 / 200) * (4 / 25) * (47 / 200) * (47 / 100) =
    656073 / 2500000000 := by decide
theorem chamberLowerBound :
    ((1 : Rat) / 2000000) / (656073 / 2500000000) = 1250 / 656073 ∧
    ((1250 : Rat) / 656073) > 1 / 525 := by decide

#print axioms chamberThresholds
#print axioms chamberVolume
#print axioms productEnvelope
#print axioms chamberLowerBound
end VOOPAGoldbach.Publication008
