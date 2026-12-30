// FUN_0057cd60 at 0057cd60

int FUN_0057cd60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0057c0b0();
  iVar3 = 0;
  do {
    iVar2 = FUN_0057c870(param_1,iVar1 + 2,param_3);
    if (0 < iVar2) {
      return iVar2;
    }
    (*DAT_00cc74b2)(300);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return iVar2;
}

