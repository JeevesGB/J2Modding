// FUN_0060a260 at 0060a260

undefined4 FUN_0060a260(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    piVar3 = (int *)(iVar1 + 4);
    do {
      if (*piVar3 == param_2) {
        piVar3 = (int *)(iVar1 + uVar2 * 8);
        FUN_0060af70(param_1 + 4,piVar3,piVar3 + 2);
        return 0;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 2;
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 3));
  }
  return 1;
}

