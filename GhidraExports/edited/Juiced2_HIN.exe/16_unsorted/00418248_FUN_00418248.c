// FUN_00418248 at 00418248

void FUN_00418248(void)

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

