// FUN_007901a4 at 007901a4

void FUN_007901a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined **ppuVar2;
  undefined *local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  
  ppuVar2 = local_40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar2 = (undefined *)0x0;
    ppuVar2 = ppuVar2 + 1;
  }
  local_40[2] = (undefined *)param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_40[0] = (undefined *)0x3c;
  local_40[1] = (undefined *)0x540;
  local_40[3] = &DAT_00c7dae0;
  local_24 = 1;
  FUN_007900da(local_40,param_4);
  return;
}

