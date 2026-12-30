// FUN_005914f0 at 005914f0

void FUN_005914f0(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::Network::User::vftable;
  if (unaff_ESI + 1 != (undefined4 *)0x0) {
    unaff_ESI[1] = 0;
    unaff_ESI[2] = 0;
  }
  FUN_00591550((int)unaff_ESI);
  return;
}

