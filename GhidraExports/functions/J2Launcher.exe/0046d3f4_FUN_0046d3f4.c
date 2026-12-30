// FUN_0046d3f4 at 0046d3f4

undefined8 FUN_0046d3f4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  if ((DAT_009dfe64 == 1) && (((param_3 == 0 || (param_3 == 0x10)) || (param_3 == 8)))) {
    iVar2 = FUN_00485870(param_1,param_3);
  }
  else {
    iVar2 = (*DAT_009e0350)(param_1,param_2,param_3);
  }
  if (iVar2 != 0) {
    iVar3 = FUN_00453250(iVar2);
    if ((iVar3 == 0) && ((param_3 & 0x22) == 0)) {
      cVar1 = FUN_0046cf54(param_1);
      if (cVar1 == '\0') {
        FUN_0053f8a5(iVar2);
      }
    }
  }
  (*DAT_00cc747a)(&DAT_009e0370);
  return CONCAT44(&stack0xfffffff0,*(undefined4 *)(unaff_EDI + 0x10));
}

