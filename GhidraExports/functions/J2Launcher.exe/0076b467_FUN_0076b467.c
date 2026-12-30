// FUN_0076b467 at 0076b467

int FUN_0076b467(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0076aea3();
  if (iVar1 != 0) {
    iVar2 = FUN_0076b004(iVar1,param_1);
    if (iVar2 != 0) {
      return iVar1;
    }
    FUN_0076ae65(iVar1);
  }
  return 0;
}

