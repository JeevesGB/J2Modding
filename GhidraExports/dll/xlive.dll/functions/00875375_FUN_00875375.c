// FUN_00875375 at 00875375

void FUN_00875375(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = param_3;
  iVar1 = param_1;
  param_1 = 0;
  (**(code **)(**(int **)(iVar1 + 8) + 0x164))
            (*(int **)(iVar1 + 8),param_2,-(uint)(param_3 != (undefined4 *)0x0) & iVar1 + 0xcU,
             -(uint)(param_4 != (undefined4 *)0x0) & (uint)&param_1);
  if ((puVar4 != (undefined4 *)0x0) && (param_2 != 0)) {
    iVar3 = (iVar1 + 0xcU) - (int)puVar4;
    do {
      uVar2 = FUN_00874bc9(iVar1,*(undefined4 *)(iVar3 + (int)puVar4));
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  puVar4 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    uVar2 = FUN_00874c4a(iVar1,param_1);
    *puVar4 = uVar2;
  }
  return;
}

