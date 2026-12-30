// FUN_00499304 at 00499304

void FUN_00499304(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  unaff_ESI[1] = unaff_EDI;
  if (unaff_EDI != 0) {
    iVar1 = FUN_00401086(unaff_EDI);
    *unaff_ESI = iVar1;
    return;
  }
  *unaff_ESI = 0;
  return;
}

