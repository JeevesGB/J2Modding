// FUN_0098ba49 at 0098ba49

int __thiscall FUN_0098ba49(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_8;
  
  DVar1 = GetTickCount();
  local_8 = FUN_0098b5bd(param_2);
  if (local_8 == -1) {
    local_8 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 4) = (local_8 + 1U) % 200;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 8))(local_8,param_3);
  if (iVar2 < 0) {
    FUN_0098ab46();
  }
  else {
    puVar5 = param_2;
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + local_8 * 0x18);
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *(DWORD *)(local_8 * 0x18 + 0x14 + *(int *)(param_1 + 0xc)) = DVar1 + param_4;
    uVar3 = FUN_0098b4f8(param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + local_8 * 4) = uVar3;
  }
  return iVar2;
}

