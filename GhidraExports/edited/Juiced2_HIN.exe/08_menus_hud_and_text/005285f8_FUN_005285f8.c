// FUN_005285f8 at 005285f8

void __thiscall FUN_005285f8(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar5;
  uint local_40;
  uint local_3c;
  uint local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(&local_40);
  iVar2 = FUN_004c595d();
  if (iVar2 == 2) {
    local_30 = 0;
    do {
      FUN_00433834(1);
      local_30 = local_30 + 0x4c;
    } while (local_30 < 0x7b8);
    pbVar3 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_00516b31(-1);
    bVar5 = *(int *)(iVar2 + 0x960) == 0;
    if (bVar5) {
      FUN_00433834(0);
      FUN_00564870(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x16c),-1);
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x1e0));
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x84));
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x254));
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0xf8));
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x2c8));
    }
    iVar2 = (uint)bVar5 * 0x4c;
    local_30 = 0;
    do {
      uVar4 = FUN_004c67db();
      if (local_30 < uVar4) {
        FUN_004c6872();
        FUN_004c68d7();
        uVar4 = FUN_004c68d7();
        FUN_004c2309(extraout_ECX,uVar4);
        FUN_00433834(0);
        iVar1 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x16c);
        FUN_004c68d7();
        FUN_00564870(iVar1,-1);
        FUN_00564960();
        FUN_0040c480(&local_40);
        FUN_00570730(extraout_ECX_00,local_2c," %d");
        FUN_0040c4c2(&local_40);
        FUN_005649e0();
        FUN_0040c480(&local_40);
        FUN_00570730(extraout_ECX_01,local_2c," %d");
        FUN_0040c4c2(&local_40);
        FUN_005649e0();
        iVar1 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x254);
        uVar4 = FUN_004c68d7();
        if ((((uVar4 == 0x65) || (uVar4 == 0x66)) || (uVar4 == 0x6e)) ||
           ((uVar4 == 0x6f || (uVar4 != 0x70)))) {
          local_3c = local_40;
          FUN_00570730(extraout_ECX_02,local_2c,"%d ");
          FUN_0040c4c2(&local_40);
          FUN_0040c515(&local_40);
          FUN_0040c4c2(&local_40);
          FUN_00424736();
          FUN_00570730(extraout_ECX_03,local_2c,"%.1f");
          FUN_0040c4c2(&local_40);
          FUN_0040c515(&local_40);
          FUN_005649e0();
        }
        else {
          FUN_00564ad0(iVar1);
        }
        FUN_0040c480(&local_40);
        FUN_0040c4c2(&local_40);
        FUN_004c68d7();
        FUN_0040c515(&local_40);
        FUN_005649e0();
      }
      else {
        FUN_00433834(1);
      }
      local_30 = local_30 + 1;
      iVar2 = iVar2 + 0x4c;
    } while (local_30 < 0x19);
  }
  if (local_40 != 0) {
    FUN_0056e3b0(local_40);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

