// FUN_005de940 at 005de940

void FUN_005de940(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 + 7 + param_2 >> 3;
  if (param_1 >> 3 < uVar1) {
    iVar2 = uVar1 - (param_1 >> 3);
    do {
      FUN_004320d2();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

