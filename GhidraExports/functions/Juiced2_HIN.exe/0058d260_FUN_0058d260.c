// FUN_0058d260 at 0058d260

undefined4
FUN_0058d260(void *param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_a4 [2];
  undefined8 local_9c [2];
  undefined8 local_8c [4];
  undefined4 local_68 [15];
  undefined4 local_2c;
  undefined4 local_24;
  undefined2 local_20;
  
  iVar4 = *(int *)((int)param_1 + 0x20);
  if (iVar4 == 1) {
    return 0;
  }
  if (iVar4 == 2) {
    return 0;
  }
  if (iVar4 == 4) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0x30) != 0) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0x38) != 0) {
    return 0;
  }
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  if (*(int *)((int)param_1 + 8) == -1) {
    return 0;
  }
  if (*(int *)(*(int *)((int)param_1 + 8) * 0x50 + DAT_007adba4) != 0) {
    return 0;
  }
  iVar4 = *(int *)((int)param_1 + 0x16c);
  *(undefined8 *)(iVar4 + 0x20) = 0;
  *(undefined8 *)(iVar4 + 0x28) = 0;
  *(undefined8 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  if (*(int *)(*(int *)((int)param_1 + 0x16c) + 0xe4) == 0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xb0) = 0x21;
    if ((param_2 & 1) != 0) {
      puVar1 = (uint *)(*(int *)((int)param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 0x402;
    }
    if ((param_2 & 2) != 0) {
      puVar1 = (uint *)(*(int *)((int)param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 8;
    }
    if ((param_2 & 4) != 0) {
      puVar1 = (uint *)(*(int *)((int)param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 4;
    }
    iVar4 = FUN_0057bd80();
    if (iVar4 == 1) {
      puVar1 = (uint *)(*(int *)((int)param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 4;
      puVar1 = (uint *)(*(int *)((int)param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 0x10;
    }
    iVar4 = *(int *)((int)param_1 + 0x16c);
    iVar4 = Ordinal_5300(*(undefined4 *)(iVar4 + 0xb0),0,param_3,param_4,iVar4 + 0x78,iVar4 + 0x3c,
                         iVar4 + 0x20,iVar4 + 0x80);
  }
  else {
    iVar4 = Ordinal_5238(local_a4,local_9c);
    if (iVar4 != 0) {
      FUN_004320d2();
    }
    iVar4 = Ordinal_55(local_a4,local_9c);
    if (iVar4 == 0) {
      local_24 = 0;
      local_2c = 0;
      local_20 = 0;
      puVar2 = (undefined4 *)((int)param_1 + 0xe0);
      puVar6 = local_68;
      puVar7 = puVar2;
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      Ordinal_73(local_8c);
      FUN_00589c10(local_8c,local_9c,puVar2,local_a4,1000);
      FUN_0058c210(*(int *)((int)param_1 + 0x16c),*(undefined4 *)((int)param_1 + 8),puVar2,param_4);
      *(undefined4 *)((int)param_1 + 0x20) = 3;
      goto LAB_0058d4da;
    }
    FUN_004320d2();
  }
  if (iVar4 == 0x3e5) {
    iVar4 = *(int *)((int)param_1 + 0x16c);
    *(undefined4 *)((int)param_1 + 0x20) = 2;
    DVar5 = GetTickCount();
    *(DWORD *)(iVar4 + 0xd0) = DVar5;
    puVar1 = (uint *)(iVar4 + 0xd0);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)(iVar4 + 200);
    *(undefined4 *)(iVar4 + 0xd4) = 0;
    *(int *)(iVar4 + 0xd4) =
         *(int *)(iVar4 + 0xd4) + *(int *)(iVar4 + 0xcc) +
         (uint)CARRY4(uVar3,*(uint *)(iVar4 + 200));
  }
  else if (iVar4 == 0) {
    *(undefined4 *)((int)param_1 + 0x20) = 3;
  }
  else {
    FUN_004320d2();
    *(undefined4 *)((int)param_1 + 0x40) = 1;
  }
LAB_0058d4da:
  if (*(int *)((int)param_1 + 0x20) == 0) {
    return 0;
  }
  FUN_0058e540(param_1,1,param_3,param_4,param_5);
  *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xb4) = 1;
  return 1;
}

