// FUN_0050dacd at 0050dacd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0050dacd(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *this_00;
  void *this_01;
  int local_28 [4];
  int local_18 [5];
  
  iVar2 = *(int *)((int)this + 0x48);
  uVar3 = FUN_0056a1a0("ONLINE_PLAYERS_BG",0);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = FUN_0056a1a0("ONLINE_PLAYERS_TEXT",0);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  iVar4 = FUN_00516b31(-1);
  if (*(int *)(iVar4 + 0x960) == 0) {
    FUN_005170f9();
  }
  if (*(int *)((int)this + 0x48) == 0) {
    FUN_0045eb9e((undefined4 *)(*(int *)(DAT_007992bc + 0x54) + 0xa4));
  }
  iVar4 = FUN_004c974e();
  FUN_004c93fa(iVar4);
  iVar4 = FUN_00516b31(-1);
  iVar4 = *(int *)(iVar4 + 0x960);
  iVar5 = FUN_004c974e();
  FUN_004c9312(iVar5,iVar4);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0xffffffff;
  *(undefined4 *)((int)this + 0x3c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  if (*(int *)((int)this + 0x48) == 0) {
    piVar6 = (int *)FUN_00516b31(-1);
    FUN_00520c60(*(void **)(DAT_007992bc + 0x54),*piVar6);
  }
  iVar4 = DAT_007a08e8;
  *(undefined4 *)((int)this + 0x48) = 0;
  if (*(int *)(iVar4 + 0x434) == 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
    FUN_0040c3c2(local_28);
    FUN_00516b31(-1);
    FUN_0040c480(local_28);
    FUN_00561300(0,local_28,-1);
    local_18[0] = local_28[0];
    if (*(int *)((int)this + 0x10) != 0) {
      FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
      FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
      local_18[0] = local_28[0];
    }
  }
  else {
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_00561300(0,local_18,-1);
    FUN_00561300(3,local_28,-1);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  puVar7 = (undefined4 *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
  DAT_007a0a04 = *puVar7;
  FUN_0050e46d((int)this);
  iVar4 = FUN_0056a1a0("Menu",0);
  this_00 = (void *)(*(int *)(iVar4 + 0x194) - *(int *)(iVar4 + 400));
  if (((uint)this_00 & 0xfffffffc) == 0) {
    FUN_004152a3(this_00,"ObjectiveSelect",1,0,0);
    _DAT_0077fd6c = 1;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"ViewGoals");
  }
  else {
    FUN_0050ff08((float)this,param_1);
    *(undefined4 *)((int)this + 0x24) = 0;
    FUN_004152a3(this_01,"EventSelect",1,0,0);
    FUN_0050e1f5();
    *(undefined4 *)((int)this + 0x20) = 0x40a00000;
    if (iVar2 == 0) {
      FUN_0040a185(3,0);
    }
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
  }
  return 1;
}

