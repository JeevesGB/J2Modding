// FUN_0044acb6 at 0044acb6

void FUN_0044acb6(void)

{
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  
  if (*unaff_EDI != *unaff_ESI) {
    if (*unaff_EDI != 0) {
      FUN_0056f0c0();
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = *unaff_EDI;
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

