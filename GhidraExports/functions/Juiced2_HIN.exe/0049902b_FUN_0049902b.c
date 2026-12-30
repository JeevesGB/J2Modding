// FUN_0049902b at 0049902b

void FUN_0049902b(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  unaff_ESI[1] = unaff_EDI;
  if (unaff_EDI != 0) {
    iVar1 = FUN_00401086(unaff_EDI << 2);
    *unaff_ESI = iVar1;
    return;
  }
  *unaff_ESI = 0;
  return;
}

