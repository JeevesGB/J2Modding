// FUN_0049247f at 0049247f

void FUN_0049247f(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *local_8;
  
  piVar2 = param_1;
  piVar1 = param_1 + 8;
  param_1[9] = *piVar1;
  FUN_0042a6cb(param_1);
  uVar4 = 0;
  if (param_1[0xf] != 0) {
    local_8 = param_1 + 0x10;
    do {
      FUN_0042a6cb(local_8);
      local_8 = local_8 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0xf]);
  }
  FUN_00499f2f(&LAB_0049246b);
  param_1 = (int *)0x0;
  piVar2[5] = piVar2[4];
  if (piVar2[9] - *piVar1 >> 2 != 0) {
    iVar3 = *piVar1;
    do {
      local_8 = *(int **)(*(int *)(iVar3 + (int)param_1 * 4) + 0x17c);
      FUN_0042a6cb(&local_8);
      iVar3 = *piVar1;
      if (*(int *)(iVar3 + (int)param_1 * 4) == *piVar2) {
        piVar2[3] = (int)param_1;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < (int *)(piVar2[9] - iVar3 >> 2));
  }
  return;
}

