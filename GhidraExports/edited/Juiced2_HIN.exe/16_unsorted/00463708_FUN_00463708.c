// FUN_00463708 at 00463708

void FUN_00463708(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_1[1] - *param_1 >> 2;
  if (uVar2 != param_1[2]) {
    FUN_00499865(uVar2);
    for (puVar3 = (undefined4 *)*param_1; puVar3 != (undefined4 *)param_1[1]; puVar3 = puVar3 + 1) {
      FUN_0042a6cb(puVar3);
    }
    iVar1 = *param_1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  uVar2 = param_1[5] - param_1[4] >> 2;
  if (uVar2 != param_1[6]) {
    FUN_00499865(uVar2);
    for (puVar3 = (undefined4 *)param_1[4]; puVar3 != (undefined4 *)param_1[5]; puVar3 = puVar3 + 1)
    {
      FUN_0042a6cb(puVar3);
    }
    iVar1 = param_1[4];
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  FUN_0047f477();
  FUN_0047f477();
  FUN_0047f477();
  FUN_0047f477();
  return;
}

