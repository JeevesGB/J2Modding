// FUN_0053ca5a at 0053ca5a

void FUN_0053ca5a(uint *param_1,uint param_2,LONG param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint local_9c;
  undefined4 *local_94;
  int local_90;
  undefined4 *local_8c;
  undefined4 local_88 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_8c = (undefined4 *)0x0;
  local_9c = 0;
  local_94 = (undefined4 *)0x0;
  InterlockedIncrement(&DAT_00a6f068);
  uVar4 = param_2 & 0x20;
  if ((*param_1 & 6) == 0) {
    if ((*param_1 & 1) != 0) {
      if (uVar4 == 0) {
        if ((DAT_00a6f078 == param_1[2]) && (DAT_00a6f07c == param_1[3])) {
          if ((DAT_00a6f070 & 3) == 0) {
            local_9c = 1;
          }
        }
        else {
          local_9c = 1;
          if ((DAT_00a6f070 & 3) != 0) {
            local_8c = (undefined4 *)0x1;
          }
        }
      }
      goto LAB_0053cb67;
    }
    if (uVar4 != 0) goto LAB_0053cb67;
  }
  else {
    if (uVar4 != 0) goto LAB_0053cb67;
    if ((DAT_00a6f078 == param_1[2]) && (DAT_00a6f07c == param_1[3])) {
      if ((DAT_00a6f070 & 2) == 0) {
        local_94 = (undefined4 *)0x1;
      }
      goto LAB_0053cb67;
    }
    local_94 = (undefined4 *)0x1;
  }
  if ((DAT_00a6f070 & 3) != 0) {
    local_8c = (undefined4 *)0x1;
  }
LAB_0053cb67:
  puVar7 = local_94;
  if (local_8c != (undefined4 *)0x0) {
    puVar3 = &DAT_00a6f08c;
    puVar5 = local_88;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  puVar6 = (uint *)&DAT_00a6f070;
  for (iVar2 = 0x68; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_1;
    param_1 = param_1 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((param_2 & 0x8000000) != 0) {
    FUN_00508629(0x3f,0,1,0,0,0);
  }
  InterlockedExchange((LONG *)&DAT_00a6f064,param_3);
  uVar1 = FUN_0053bee4(1);
  FUN_005493af(0x8000000e,10,uVar1);
  InterlockedDecrement(&DAT_00a6f068);
  uVar1 = FUN_0053bf1e(1);
  FUN_005091af(10,uVar1);
  local_90 = 0;
  puVar3 = local_88;
  while (local_8c != (undefined4 *)0x0) {
    uVar4 = 1 << ((byte)local_90 & 0x1f);
    if (((uint)local_8c & uVar4) != 0) {
      FUN_00508629(6,local_90,1,puVar3,0,0);
      local_8c = (undefined4 *)((uint)local_8c & ~uVar4);
    }
    local_90 = local_90 + 1;
    puVar3 = puVar3 + 8;
  }
  iVar2 = 0;
  if (local_9c != 0) {
    local_8c = &DAT_00a6f08c;
    do {
      uVar4 = 1 << ((byte)iVar2 & 0x1f);
      if ((local_9c & uVar4) != 0) {
        if ((local_8c[-2] & 0x20000000) == 0) {
          uVar1 = 7;
        }
        else {
          uVar1 = 9;
        }
        FUN_00508629(uVar1,iVar2,1,local_8c,0,0);
        local_9c = local_9c & ~uVar4;
      }
      local_8c = local_8c + 0x68;
      iVar2 = iVar2 + 1;
    } while (local_9c != 0);
  }
  iVar2 = 0;
  if (local_94 != (undefined4 *)0x0) {
    local_94 = &DAT_00a6f08c;
    do {
      uVar4 = 1 << ((byte)iVar2 & 0x1f);
      if (((uint)puVar7 & uVar4) != 0) {
        FUN_00508629(8,iVar2,1,local_94,0,0);
        puVar7 = (undefined4 *)((uint)puVar7 & ~uVar4);
      }
      local_94 = local_94 + 0x68;
      iVar2 = iVar2 + 1;
    } while (puVar7 != (undefined4 *)0x0);
  }
  FUN_0045228a();
  return;
}

