// FUN_004ac8fa at 004ac8fa

/* WARNING: Removing unreachable block (ram,0x004aca09) */

void FUN_004ac8fa(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void **ppvVar5;
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  FUN_004a99a3();
  FUN_004ab732();
  iVar2 = FUN_004a99a3();
  FUN_004ab775(iVar2);
  ppvVar5 = &local_30;
  local_2c = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  FUN_004a99a3();
  FUN_004aaae4(ppvVar5);
  iVar2 = 1;
  local_8 = 1;
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    local_8 = 2;
  }
  if (0 < param_2) {
    iVar4 = 0;
    local_c = -local_20;
    do {
      iVar3 = FUN_004a99a3();
      piVar1 = (int *)(iVar4 + local_20);
      local_10 = (undefined4 *)(*(int *)(iVar3 + 0x68) + *(int *)(local_c + (int)piVar1) * 4);
      FUN_004ace01();
      FUN_004acf64((int *)*local_10,local_8 + -1 + iVar2,2);
      FUN_0046ad64(local_30,*(undefined4 **)(*(int *)(iVar4 + 4 + *(int *)(param_1 + 0x24)) + 0x54),
                   *(undefined4 **)((int)local_30 + *piVar1 * 4));
      *(int *)(*(int *)(iVar4 + 4 + *(int *)(param_1 + 0x24)) + 4) = iVar2;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if (local_30 != (void *)0x0) {
    FUN_0056e3b0((int)local_30);
  }
  if (local_20 != 0) {
    FUN_0056e3b0(local_20);
  }
  return;
}

