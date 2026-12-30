// FUN_004e47d7 at 004e47d7

void __thiscall
FUN_004e47d7(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,uint param_14,int param_15)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_ba8;
  undefined4 local_ba0 [2];
  undefined1 local_b98 [36];
  undefined4 local_b74;
  undefined4 local_b70;
  undefined4 local_b6c;
  undefined4 local_b68;
  undefined4 local_b64;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = param_6;
  uStack_1c = param_7;
  uStack_18 = param_8;
  local_c = param_5;
  uStack_14 = param_9;
  local_ba8 = 0;
  memset(local_ba0,0,0xb80);
  local_b74 = param_3;
  local_b70 = param_10;
  local_b6c = param_11;
  local_b68 = param_12;
  local_b64 = param_13;
  local_ba0[0] = 0;
  local_ba0[1] = 0;
  local_34 = param_4;
  local_30 = local_c;
  local_44 = local_20;
  uStack_40 = uStack_1c;
  uStack_3c = uStack_18;
  uStack_38 = uStack_14;
  while( true ) {
    iVar1 = FUN_004d3bb7(local_b98);
    if (iVar1 != 0) break;
    Sleep(100);
  }
  uVar2 = 0;
  do {
    if (param_14 <= uVar2) break;
    local_ba8 = FUN_004e4377(local_ba0,param_15);
    uVar2 = uVar2 + 1;
    param_15 = param_15 + 0x18;
  } while (-1 < local_ba8);
  if (-1 < local_ba8) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
    param_1[7] = param_2;
    puVar3 = local_ba0;
    puVar4 = param_1 + 8;
    for (iVar1 = 0x2e0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *param_1 = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  }
  FUN_0045228a();
  return;
}

