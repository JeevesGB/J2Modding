// FUN_005837a0 at 005837a0

void FUN_005837a0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  DWORD DVar3;
  uint *puVar4;
  short *psVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_64 [25];
  
  if (*(int *)(param_1 + 0x34) != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x904);
    puVar8 = local_64;
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    uVar2 = FUN_00589f00((int)local_64,param_3);
    if ((char)uVar2 != '\0') {
      DVar3 = GetTickCount();
      *(DWORD *)(param_1 + 0x970) = DVar3;
      puVar4 = (uint *)(param_1 + 0x970);
      uVar2 = *puVar4;
      *puVar4 = *puVar4 + *(uint *)(param_1 + 0x968);
      *(undefined4 *)(param_1 + 0x974) = 0;
      *(int *)(param_1 + 0x974) =
           *(int *)(param_1 + 0x974) + *(int *)(param_1 + 0x96c) +
           (uint)CARRY4(uVar2,*(uint *)(param_1 + 0x968));
      return;
    }
  }
  if (*(short *)(param_2 + 0x10) == -1) {
    puVar4 = (uint *)FUN_00581de0(param_3);
    if (puVar4 != *(uint **)(param_1 + 0x61c)) {
      DVar3 = GetTickCount();
      puVar4[2] = DVar3;
      puVar1 = puVar4 + 2;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + *puVar4;
      puVar4[3] = 0;
      puVar4[3] = puVar4[3] + puVar4[1] + (uint)CARRY4(uVar2,*puVar4);
      return;
    }
  }
  else {
    psVar5 = FUN_00581cb0(param_1,*(short *)(param_2 + 0x10));
    if (psVar5 != *(short **)(param_1 + 0x5dc)) {
      DVar3 = GetTickCount();
      *(DWORD *)(psVar5 + 8) = DVar3;
      psVar5[10] = 0;
      psVar5[0xb] = 0;
      DVar3 = GetTickCount();
      *(DWORD *)(psVar5 + 0x14) = DVar3;
      puVar4 = (uint *)(psVar5 + 0x14);
      uVar2 = *puVar4;
      *puVar4 = *puVar4 + *(uint *)(psVar5 + 0x10);
      psVar5[0x16] = 0;
      psVar5[0x17] = 0;
      *(uint *)(psVar5 + 0x16) =
           *(int *)(psVar5 + 0x16) + *(int *)(psVar5 + 0x12) +
           (uint)CARRY4(uVar2,*(uint *)(psVar5 + 0x10));
    }
  }
  return;
}

