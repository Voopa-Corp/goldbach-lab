prelude
import Init.Notation

/-! Exact scalar checks for the VOOPA Goldbach Lab Publication 002 draft. -/

namespace VOOPAGoldbach.Publication002

theorem upperDefectNumerator :
    (1058179576208939829769346 : Nat) + 142355162511159390183328 +
      4063461187638072641067 + 137826052354310494552 +
      7795043707577607105 = 1204743821003799180695398 := rfl

theorem residualMassNumerator :
    (1204743821003799180695398 : Nat) + 4181998610829994010778 = 2 ^ 80 := rfl

theorem exactMassMargin :
    (2 : Nat) ^ 80 + 463873624717368429605024 =
      400 * 4181998610829994010778 := rfl

theorem massAboveOneOverFourHundred :
    Nat.ble ((2 : Nat) ^ 80 + 1) (400 * 4181998610829994010778) = true := rfl

-- All exponent values are in units of 10⁻⁵.
theorem maynardLowerLength :
    Nat.ble (47300 + 2 * 20 + 1 + 1) 47350 = true := rfl

theorem maynardUpperLength :
    Nat.ble (52650 + 1) (100000 - 47300 - 7) = true := rfl

theorem maynardMixedModuli :
    Nat.ble (7 * 47300 + 12 * 2710 + 1) (400000 - 21) = true := rfl

#print axioms upperDefectNumerator
#print axioms residualMassNumerator
#print axioms exactMassMargin
#print axioms massAboveOneOverFourHundred
#print axioms maynardLowerLength
#print axioms maynardUpperLength
#print axioms maynardMixedModuli

end VOOPAGoldbach.Publication002
