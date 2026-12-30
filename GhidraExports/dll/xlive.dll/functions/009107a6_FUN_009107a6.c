// FUN_009107a6 at 009107a6

undefined4 __thiscall FUN_009107a6(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  iVar2 = *piVar1;
  if (iVar2 == *(int *)(param_1 + 0x1bc)) {
    uVar3 = FUN_0091065e(piVar1[1]);
  }
  else if (iVar2 == *(int *)(param_1 + 0x1c0)) {
    uVar3 = FUN_00910431(piVar1[1]);
  }
  else if (iVar2 == *(int *)(param_1 + 0x1c4)) {
    uVar3 = FUN_0091033e(piVar1[1]);
  }
  else if (iVar2 == *(int *)(param_1 + 0x1c8)) {
    uVar3 = FUN_0090fc04(piVar1[1]);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

