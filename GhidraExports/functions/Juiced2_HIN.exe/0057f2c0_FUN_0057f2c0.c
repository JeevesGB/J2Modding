// FUN_0057f2c0 at 0057f2c0

undefined2 *
FUN_0057f2c0(undefined2 *param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
            int param_5)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c4;
  ulonglong local_b4;
  ulonglong local_ac;
  undefined4 uStack_a0;
  
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 6) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 8) = DVar1;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x3a83126f;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x12) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x14) = DVar1;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x3a83126f;
  if ((undefined4 *)(param_1 + 0x1c) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x3e) = 0;
    *(undefined4 *)(param_1 + 0x3a) = 0;
    param_1[0x40] = 0;
  }
  if ((undefined4 *)(param_1 + 0x4e) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    param_1[0x72] = 0;
  }
  *(undefined4 *)(param_1 + 0x82) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *param_1 = param_2;
  param_1[1] = param_2;
  *(undefined4 *)(param_1 + 2) = 1;
  puVar3 = (undefined4 *)(param_1 + 0x1c);
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)(param_1 + 0x4e);
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_4;
    param_4 = param_4 + 1;
    puVar3 = puVar3 + 1;
  }
  local_b4 = FUN_006bc496();
  if (local_b4 == 0) {
    local_b4 = 1;
  }
  DVar1 = GetTickCount();
  *(ulonglong *)(param_1 + 4) = local_b4;
  local_ac = (ulonglong)DVar1;
  *(ulonglong *)(param_1 + 8) = local_ac;
  *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_a0,0x3a83126f);
  local_b4 = FUN_006bc496();
  if (local_b4 == 0) {
    local_b4 = 1;
  }
  DVar1 = GetTickCount();
  *(ulonglong *)(param_1 + 0x10) = local_b4;
  *(ulonglong *)(param_1 + 0x14) = local_b4 + DVar1;
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_a0,0x3a83126f);
  if (param_5 != 0) {
    local_c4 = param_5;
    do {
      FUN_00586dd0();
      local_c4 = local_c4 + -1;
    } while (local_c4 != 0);
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8a) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  puVar3 = (undefined4 *)(param_1 + 0x8e);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

