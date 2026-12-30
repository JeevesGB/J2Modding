// FUN_00453642 at 00453642

void FUN_00453642(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_0045399f();
    }
    FUN_0056e3b0(*unaff_EDI);
    return;
  }
  return;
}

