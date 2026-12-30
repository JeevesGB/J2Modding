// FUN_00499ee3 at 00499ee3

void FUN_00499ee3(void)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != *unaff_EDI) {
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    iVar2 = *unaff_EDI;
    *unaff_EDI = iVar1;
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

