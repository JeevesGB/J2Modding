// FUN_004f2c5a at 004f2c5a

void __thiscall FUN_004f2c5a(int param_1,int param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  if ((*(int *)(param_1 + 4) != 0) && (local_8 = 0, *(int *)(param_1 + 4) != 0)) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 8) + local_8 * 8);
      uVar3 = *param_4;
      uVar2 = *puVar1;
      if (uVar3 + param_2 < uVar2) {
        return;
      }
      if ((uVar2 <= *param_3 + param_2) && (*param_3 + param_2 < puVar1[1] + uVar2)) {
        uVar2 = (puVar1[1] - param_2) + uVar2;
        *param_3 = uVar2;
        uVar3 = *param_4;
        if (uVar3 < uVar2) {
          *param_3 = uVar3;
          return;
        }
      }
      uVar2 = *puVar1;
      if ((*param_3 + param_2 < uVar2) && (uVar2 < uVar3 + param_2)) {
        *param_4 = uVar2 - param_2;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 4));
  }
  return;
}

