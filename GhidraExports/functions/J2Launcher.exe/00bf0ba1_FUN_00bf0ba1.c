// FUN_00bf0ba1 at 00bf0ba1

void __thiscall FUN_00bf0ba1(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_98 [128];
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  piVar3 = param_2;
  FUN_00bf0d5d(param_1 + 4,local_98);
  local_10[2] = 0;
  if (0 < param_3) {
    param_2 = (int *)param_3;
    param_4 = param_4 - (int)piVar3;
    do {
      local_10[0] = 0;
      local_10[1] = 0;
      local_18 = 0;
      local_14 = 0;
      if ((int)param_2 < 8) {
        uVar1 = param_3 - local_10[2];
        piVar4 = piVar3;
        piVar5 = local_10;
        for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(char *)piVar5 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          piVar5 = (int *)((int)piVar5 + 1);
        }
      }
      else {
        local_10[0] = *piVar3;
        local_10[1] = piVar3[1];
      }
      FUN_00bf0ca3(local_10,&local_18,local_98,param_5);
      local_10[2] = local_10[2] + 8;
      param_2 = (int *)((int)param_2 + -8);
      *(undefined4 *)(param_4 + (int)piVar3) = local_18;
      *(undefined4 *)(param_4 + 4 + (int)piVar3) = local_14;
      piVar3 = piVar3 + 2;
    } while (local_10[2] < param_3);
  }
  return;
}

