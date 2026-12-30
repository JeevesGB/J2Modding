// FUN_0053bf9c at 0053bf9c

undefined4 FUN_0053bf9c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_0053bd87(param_1);
  if (-1 < iVar1) {
    uVar2 = FUN_0053bf62(param_1);
    if (((uVar2 & 2) == 0) && ((uVar2 & 4) == 0)) {
      if ((uVar2 & 1) != 0) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}

