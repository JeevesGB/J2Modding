// FUN_0047bf07 at 0047bf07

void FUN_0047bf07(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar5;
  int local_20 [4];
  int local_10 [2];
  int *local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ab4) + 0x14);
  local_8 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar1 + 4))(local_10);
  puVar3 = (undefined4 *)FUN_0048030b();
  iVar4 = (**(code **)(*(int *)*puVar3 + 0x28))();
  FUN_0047f543();
  FUN_0040c61c(local_10);
  if (iVar4 != 0) {
    bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
    if (*(uint *)(param_1 + 0x1a58 + CONCAT31(extraout_var,bVar2) * 4) < 0x32) {
      local_20[0] = *(int *)(param_1 + 0x1ad8);
      local_20[1] = *(undefined4 *)(param_1 + 0x1ae0);
      local_20[2] = *(undefined4 *)(param_1 + 0x1adc);
      local_20[3] = *(undefined4 *)(param_1 + 0x1ae4);
      iVar4 = 0;
      do {
        if (local_20[iVar4] != 0) {
          (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x58))
                    (*(undefined4 *)(param_1 + 0x1ad4),local_20[iVar4]);
          bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
          uVar5 = *(uint *)(param_1 + 0x1a58 + CONCAT31(extraout_var_00,bVar2) * 4);
          while (uVar5 = uVar5 + 1, uVar5 < 0x32) {
            FUN_0047c36d(param_1,param_2,uVar5,0);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 4);
      (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x58))(0,0);
    }
  }
  FUN_0040c332((int *)&local_8);
  return;
}

