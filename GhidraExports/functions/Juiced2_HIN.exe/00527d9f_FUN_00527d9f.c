// FUN_00527d9f at 00527d9f

void __thiscall FUN_00527d9f(void *this,int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool bVar4;
  uint local_48 [4];
  int local_38;
  int local_34;
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_48);
  iVar1 = FUN_004c595d();
  if (iVar1 == 2) {
    local_30 = 0;
    do {
      FUN_00433834(1);
      local_30 = local_30 + 0x4c;
    } while (local_30 < 0x7b8);
    pbVar2 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    iVar1 = 6;
    do {
      *pbVar2 = *pbVar2 | 1;
      pbVar2 = pbVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else {
    pbVar2 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    iVar1 = 6;
    do {
      *pbVar2 = *pbVar2 & 0xfe;
      pbVar2 = pbVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = FUN_00516b31(-1);
    bVar4 = *(int *)(iVar1 + 0x960) == 0;
    if (bVar4) {
      FUN_00433834(0);
      FUN_00564870(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x1e0),-1);
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0xf8));
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x84));
      FUN_00564ad0(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x24) + 0x16c));
    }
    iVar1 = (uint)bVar4 * 0x4c;
    local_30 = 0;
    do {
      local_34 = iVar1;
      iVar3 = FUN_004c67db();
      if (local_30 < iVar3) {
        local_38 = FUN_004c6872();
        FUN_00433834(0);
        FUN_00564ad0(*(int *)(*(int *)(iVar1 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x1e0));
        FUN_0040c480(local_48);
        FUN_00570730(extraout_ECX,local_2c," %d");
        FUN_0040c4c2(local_48);
        FUN_005649e0();
        iVar1 = *(int *)(*(int *)(local_34 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x84);
        FUN_0040c480(local_48);
        FUN_004c68d7();
        FUN_00570730(extraout_ECX_00,local_2c," %d");
        FUN_0040c4c2(local_48);
        FUN_005649e0();
        FUN_00564ad0(iVar1);
        FUN_0040c480(local_48);
        FUN_00570730(local_38,local_2c," %d");
        FUN_0040c4c2(local_48);
        FUN_005649e0();
        iVar1 = local_34;
      }
      else {
        FUN_00433834(1);
      }
      local_30 = local_30 + 1;
      iVar1 = iVar1 + 0x4c;
      local_34 = iVar1;
    } while (local_30 < 0x19);
  }
  if (local_48[0] != 0) {
    FUN_0056e3b0(local_48[0]);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

