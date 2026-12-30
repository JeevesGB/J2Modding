// FUN_0090fda5 at 0090fda5

void FUN_0090fda5(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0090b9ab(0);
  FUN_0090fc5c(param_1);
  iVar3 = FUN_0090b9ab(0);
  FUN_0090cacf(0x14,param_3);
  FUN_0090c94f(0x16,param_4);
  if (((byte)iVar3 & 0xc) == 0xc) {
    cVar1 = FUN_0090fb81(6);
    if ((cVar1 != '\0') && (iVar2 = FUN_0090b9ab(6), param_2 == iVar2)) {
      return;
    }
    FUN_0090c91e(6,param_2);
    if (param_2 != 0) {
      FUN_0090c298();
      FUN_0090c31f();
    }
  }
  else {
    if ((iVar3 == iVar2) && (cVar1 = FUN_0090fb81(6), cVar1 != '\0')) {
      return;
    }
    FUN_0090c210();
  }
  return;
}

