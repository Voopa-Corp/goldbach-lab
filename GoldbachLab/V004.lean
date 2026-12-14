prelude
import Std.Internal.Rat
import Init.Tactics

open Std.Internal
namespace VOOPAGoldbach.Publication004

def margin : Rat := 129018424899 / 49970000000000

theorem directedBound : margin > (258 : Rat) / 100000 := by decide
theorem lowerCountMargin : margin > (2 : Rat) / 1000 := by decide
theorem deletionExponent : (167 : Rat) / 1000 - 1 / 6 = 1 / 3000 := by decide
theorem markedSieveCutoff : ((4997 : Rat) / 10000 - 167 / 1000) / 2 < 167 / 1000 := by decide

#print axioms directedBound
#print axioms lowerCountMargin
#print axioms deletionExponent
#print axioms markedSieveCutoff
end VOOPAGoldbach.Publication004
