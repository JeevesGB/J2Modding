// FUN_0042a889 at 0042a889

void FUN_0042a889(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_0042a9ad();
    }
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

