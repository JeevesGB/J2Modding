// FUN_00522f77 at 00522f77

undefined4 FUN_00522f77(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  int local_8;
  
  iVar1 = (**(code **)(*unaff_EDI + 8))();
  iVar2 = *in_EAX;
  if ((iVar2 == 7) || ((8 < iVar2 && (iVar2 < 0xb)))) {
    local_8 = 1000;
  }
  else {
    local_8 = 1;
  }
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    in_EAX = in_EAX + 1;
    iVar2 = (**(code **)(*unaff_EDI + 8))();
    *in_EAX = iVar2 * local_8;
  }
  return 1;
}

