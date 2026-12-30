// FUN_0082c63e at 0082c63e

void FUN_0082c63e(void)

{
  void *pvVar1;
  int iVar2;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  pvVar1 = operator_new(0x44);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0082c1d4();
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(int *)(extraout_ECX + 0x10) = iVar2;
  return;
}

