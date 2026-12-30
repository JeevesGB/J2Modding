// FUN_0092c3e0 at 0092c3e0

undefined4 FUN_0092c3e0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  
  if (param_1 == param_3) {
    iVar3 = 0;
    if (0 < param_1) {
      pfVar2 = (float *)(param_4 + 4);
      do {
        if ((*(float *)(param_2 + iVar3 * 8) != pfVar2[-1]) ||
           (*pfVar2 != *(float *)((param_2 - param_4) + (int)pfVar2))) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        pfVar2 = pfVar2 + 2;
      } while (iVar3 < param_1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

