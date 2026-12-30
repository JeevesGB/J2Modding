// FUN_00428f71 at 00428f71

void FUN_00428f71(void)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[0x10];
  if (iVar1 != 0) {
    FUN_00401333(0x10,100,FUN_0042a844);
    FUN_0056e3b0(iVar1);
  }
  unaff_ESI[0x10] = 0;
  FUN_00428fde((int)unaff_ESI);
  FUN_0042a282((int)(unaff_ESI + 0x14));
  FUN_0040c332(unaff_ESI + 0x13);
  if (unaff_ESI[8] != 0) {
    FUN_0056e3b0(unaff_ESI[8]);
  }
  FUN_0042a282((int)(unaff_ESI + 6));
  FUN_0042a282((int)(unaff_ESI + 4));
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

