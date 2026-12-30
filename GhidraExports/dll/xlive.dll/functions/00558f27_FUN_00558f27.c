// FUN_00558f27 at 00558f27

int FUN_00558f27(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_34;
  undefined4 local_30 [6];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_8;
  
  if (DAT_00a6e2e4 == (int *)0x0) {
    local_8 = (int *)0x0;
    puVar4 = local_30;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_34 = param_4;
    local_30[0] = param_5;
    local_30[1] = 1;
    local_30[2] = 1;
    local_18 = 2;
    local_30[3] = 0x1c;
    local_30[4] = 1;
    local_14 = 8;
    local_10 = 0x10000;
    iVar1 = (**(code **)(*DAT_00a6e2e8 + 0x14))(DAT_00a6e2e8,&local_34,0,&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar3 = local_8;
    uVar2 = FUN_004ffdb9(local_8,param_1);
    iVar1 = FUN_00923e22(uVar2,piVar3,param_1);
    piVar3 = local_8;
    if (-1 < iVar1) {
      iVar1 = FUN_0092409d(local_8,param_3);
      piVar3 = local_8;
    }
  }
  else {
    local_8 = (int *)(-(uint)((DAT_00a6e2ec & 1) != 0) & 0x200);
    iVar1 = (**(code **)(*DAT_00a6e2e4 + 0x1c))
                      (DAT_00a6e2e4,param_4,param_5,1,local_8,0x15,(DAT_00a6e2ec & 1) == 0,&param_4,
                       0);
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar3 = param_4;
    uVar2 = FUN_004ffdb9(param_4,param_1);
    iVar1 = FUN_00921974(uVar2,piVar3,param_1);
    piVar3 = param_4;
    if (-1 < iVar1) {
      iVar1 = FUN_0092175b(param_4,param_3);
      piVar3 = param_4;
    }
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  return iVar1;
}

