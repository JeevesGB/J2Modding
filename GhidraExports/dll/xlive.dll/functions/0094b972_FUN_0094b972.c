// FUN_0094b972 at 0094b972

undefined4 __thiscall FUN_0094b972(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xb8);
  }
  else if (iVar2 == 1) {
    if ((uint)(*(int *)(param_1 + 0x98) + *(int *)(param_1 + 0x90)) <= *(uint *)(param_1 + 0xb8)) {
      piVar1[1] = *(int *)(param_1 + 0x98);
      return 0;
    }
    iVar2 = *(uint *)(param_1 + 0xb8) - *(int *)(param_1 + 0x90);
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x98);
  }
  piVar1[1] = iVar2;
  return 0;
}

