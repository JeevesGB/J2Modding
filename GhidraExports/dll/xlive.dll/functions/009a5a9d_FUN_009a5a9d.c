// FUN_009a5a9d at 009a5a9d

int FUN_009a5a9d(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,
                uint param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  local_8 = 1;
  if (1 < param_3) {
    do {
      if (param_6 == 0) break;
      puVar1 = (uint *)(param_2 + local_8 * 8);
      if (param_5 <= *puVar1) {
        uVar3 = *puVar1 - param_5;
        uVar5 = param_6;
        if (uVar3 < param_6) {
          uVar5 = uVar3;
        }
        if (uVar5 != 0) {
          iVar4 = FUN_009a5932(param_1,param_4,param_5,uVar5);
          if (iVar4 < 0) {
            return iVar4;
          }
          param_6 = param_6 - uVar5;
          param_5 = param_5 + uVar5;
        }
      }
      if ((param_6 != 0) &&
         (piVar2 = (int *)(param_2 + 4 + local_8 * 8), param_5 <= *piVar2 + *puVar1)) {
        uVar5 = param_6;
        if ((*piVar2 - param_5) + *puVar1 <= param_6) {
          uVar5 = (*piVar2 - param_5) + *puVar1;
        }
        param_6 = param_6 - uVar5;
        param_5 = param_5 + uVar5;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
  if (param_6 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_009a5932(param_1,param_4,param_5,param_6);
  }
  return iVar4;
}

