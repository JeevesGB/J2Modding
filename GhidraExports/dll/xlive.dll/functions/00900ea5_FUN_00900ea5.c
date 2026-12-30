// FUN_00900ea5 at 00900ea5

void FUN_00900ea5(int param_1,int *param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  bVar1 = *(byte *)(param_2 + 3);
  iVar2 = *param_2;
  *(byte *)(param_2 + 3) = param_3;
  *(byte *)((int)param_2 + 0xd) = (bVar1 != param_3) - 1U & *(char *)((int)param_2 + 0xd) + 1U;
  if (iVar2 != 0) {
    piVar3 = (int *)param_2[1];
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
    *param_2 = 0;
  }
  if (param_3 == 0) {
    return;
  }
  if (2 < param_3) {
    if (param_3 < 4) {
      return;
    }
    if (5 < param_3) {
      if (param_3 != 6) {
        return;
      }
      if (bVar1 == 6) {
        return;
      }
      FUN_009008fa(param_1,param_2);
      return;
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x24);
  *param_2 = param_1 + 0x20;
  param_2[1] = (int)puVar4;
  *puVar4 = param_2;
  *(int **)(param_1 + 0x24) = param_2;
  return;
}

