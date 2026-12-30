// FUN_0066ce70 at 0066ce70

void FUN_0066ce70(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (unaff_ESI[1] - *unaff_ESI >> 2 != unaff_ESI[2]) {
    FUN_00692840(unaff_ESI);
    iVar1 = *unaff_ESI;
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    unaff_ESI[2] = 0;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
      return;
    }
  }
  return;
}

