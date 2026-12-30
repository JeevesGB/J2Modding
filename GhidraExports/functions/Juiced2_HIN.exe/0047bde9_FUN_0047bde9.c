// FUN_0047bde9 at 0047bde9

void FUN_0047bde9(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar6;
  int local_20 [4];
  int local_10 [2];
  int *local_8;
  
  iVar2 = param_1;
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ab4) + 0x14);
  local_8 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar1 + 4))(local_10);
  puVar4 = (undefined4 *)FUN_0048030b();
  iVar5 = (**(code **)(*(int *)*puVar4 + 0x28))();
  FUN_0047f543();
  FUN_0040c61c(local_10);
  if (iVar5 != 0) {
    local_20[0] = *(int *)(param_1 + 0x1ad8);
    local_20[1] = *(undefined4 *)(param_1 + 0x1ae0);
    local_20[2] = *(undefined4 *)(param_1 + 0x1adc);
    local_20[3] = *(undefined4 *)(param_1 + 0x1ae4);
    param_1 = 0;
    do {
      if (local_20[param_1] != 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x58))
                  (*(undefined4 *)(iVar2 + 0x1ad4),local_20[param_1]);
        uVar6 = 0;
        bVar3 = FUN_0042b723(*(void **)(iVar2 + 0x1a64),*(uint *)(iVar2 + 0x1a60));
        if (*(int *)(iVar2 + 0x1a58 + CONCAT31(extraout_var,bVar3) * 4) != 0) {
          do {
            if (0x31 < uVar6) break;
            FUN_0047c36d(iVar2,param_2,uVar6,0);
            uVar6 = uVar6 + 1;
            bVar3 = FUN_0042b723(*(void **)(iVar2 + 0x1a64),*(uint *)(iVar2 + 0x1a60));
          } while (uVar6 < *(uint *)(iVar2 + 0x1a58 + CONCAT31(extraout_var_00,bVar3) * 4));
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < 4);
    (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x58))(0,0);
  }
  FUN_0040c332((int *)&local_8);
  return;
}

