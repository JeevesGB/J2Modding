// FUN_00887ba1 at 00887ba1

undefined4 __thiscall FUN_00887ba1(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x2c84);
  uVar1 = 0;
  if (iVar3 != 0) {
    piVar2 = (int *)(param_1 + 0x2c88);
    piVar4 = piVar2;
    do {
      if (*piVar4 == param_2) {
        *(int *)(param_1 + 0x2c84) = *(int *)(param_1 + 0x2c84) + -1;
        uVar1 = 1;
      }
      else {
        *piVar2 = *piVar4;
        piVar2 = piVar2 + 1;
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return uVar1;
}

