// FUN_00418300 at 00418300

void FUN_00418300(void)

{
  int iVar1;
  int *in_EAX;
  int unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  *(int *)(unaff_EDI + 4) = iVar1;
  return;
}

