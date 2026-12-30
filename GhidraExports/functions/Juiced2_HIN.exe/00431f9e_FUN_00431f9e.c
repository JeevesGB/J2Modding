// FUN_00431f9e at 00431f9e

void FUN_00431f9e(void)

{
  int iVar1;
  int in_EAX;
  int unaff_EDI;
  
  iVar1 = *(int *)(in_EAX + 4);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  *(int *)(unaff_EDI + 4) = iVar1;
  return;
}

