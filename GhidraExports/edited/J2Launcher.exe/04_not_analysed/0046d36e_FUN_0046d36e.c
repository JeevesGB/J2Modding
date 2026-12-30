// FUN_0046d36e at 0046d36e

undefined8 FUN_0046d36e(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  if ((DAT_009dfe64 == 1) && (((param_3 == 0 || (param_3 == 0x10)) || (param_3 == 8)))) {
    iVar2 = FUN_00485f70(param_1);
  }
  else {
    iVar2 = (*DAT_009e036c)(param_1,param_2,param_3);
  }
  if (iVar2 != 0) {
    iVar3 = FUN_00453250(iVar2);
    if ((iVar3 == 0) && ((param_3 & 0x22) == 0)) {
      cVar1 = FUN_0046cefe(param_1);
      if (cVar1 == '\0') {
        FUN_0053f8a5(iVar2);
      }
    }
  }
  (*DAT_00cc747a)(&DAT_009e0370);
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + 0x10));
}

