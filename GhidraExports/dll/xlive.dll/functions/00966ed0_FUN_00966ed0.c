// FUN_00966ed0 at 00966ed0

void __fastcall FUN_00966ed0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  FUN_00964038(param_1[1],&local_30);
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  FUN_00964038(param_1[2],&local_18);
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_1c = 0;
  FUN_00964038(param_1[3],&local_24);
  iVar1 = FUN_0089d72b(*param_1);
  iVar3 = local_14;
  if (local_14 < local_2c) {
    iVar3 = local_2c;
  }
  if (local_20 < iVar3) {
    local_8 = local_2c;
    if (local_2c <= local_14) {
      local_8 = local_14;
    }
  }
  else {
    local_8 = local_20;
  }
  if (iVar1 < local_8) {
    FUN_008b71ee(*param_1,iVar1,local_8 - iVar1);
  }
  else {
    FUN_00953311(*param_1,local_8,iVar1 - local_8);
  }
  uVar5 = 0;
  uVar2 = FUN_0093eb98(*param_1);
  FUN_008af695(uVar2,uVar5);
  iVar3 = FUN_00889e93(*param_1);
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar2 = FUN_0093eb98(*param_1);
    FUN_009531f1(uVar2,uVar5);
  }
  local_c = 0;
  iVar3 = local_2c;
  puVar4 = local_30;
  if (0 < local_2c) {
    do {
      FUN_008b6c1f(*param_1,local_c,*puVar4);
      local_c = local_c + 1;
      iVar3 = local_2c;
      puVar4 = puVar4 + 3;
    } while (local_c < local_2c);
  }
  for (; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_008b6c1f(*param_1,iVar3,0);
  }
  local_c = 0;
  iVar3 = local_14;
  puVar4 = local_18;
  if (0 < local_14) {
    do {
      FUN_009c7e22(*param_1,local_c,*puVar4);
      local_c = local_c + 1;
      iVar3 = local_14;
      puVar4 = puVar4 + 3;
    } while (local_c < local_14);
  }
  for (; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_009c7e22(*param_1,iVar3,0);
  }
  local_c = 0;
  iVar3 = local_20;
  puVar4 = local_24;
  if (0 < local_20) {
    do {
      FUN_009533e9(*param_1,local_c,*puVar4,0,0,0);
      local_c = local_c + 1;
      iVar3 = local_20;
      puVar4 = puVar4 + 3;
    } while (local_c < local_20);
  }
  for (; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_009533e9(*param_1,iVar3,0,0,0,0);
  }
  FUN_009374d5();
  FUN_009374d5();
  FUN_009374d5();
  return;
}

