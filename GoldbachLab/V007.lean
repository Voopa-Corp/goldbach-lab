prelude
import Std.Internal.Rat
import Init.Tactics

open Std.Internal
namespace VOOPAGoldbach.Publication007

def modulusExponent : Rat := 41 / 100
def shiftExponent : Rat := 1004 / 10000
def fiberExponent : Rat := 5068 / 10000

theorem fourShiftCost : modulusExponent - 4 * shiftExponent = (84 : Rat) / 10000 := by decide
theorem momentSaving :
    (modulusExponent - fiberExponent + modulusExponent - 4 * shiftExponent) / 8 =
      -(1105 : Rat) / 100000 := by decide
theorem diagnosticBound : (5017 : Rat) / 10000 - (1105 : Rat) / 200000 = 496175 / 1000000 := by decide

#print axioms fourShiftCost
#print axioms momentSaving
#print axioms diagnosticBound
end VOOPAGoldbach.Publication007
