// FUN_00449078 at 00449078

void __thiscall FUN_00449078(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  int extraout_EDX;
  int local_54;
  undefined1 local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_54;
  local_54 = param_1;
  FUN_0044980c((int)this);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar3 = 6;
  do {
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = pbVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  FUN_0056a230("WASTED",0);
  *(undefined4 *)((int)this + 0x18) = 1;
  iVar3 = FUN_0056a1a0("WASTED_YOUR",0);
  if (iVar3 != 0) {
    FUN_00407d83(this_00,*(int *)((int)this + 0x14),(int)local_50);
    FUN_00564960();
  }
  iVar3 = local_54;
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
  pbVar1 = (byte *)(*(int *)(local_54 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 & 0xfe;
  pbVar1 = (byte *)(*(int *)(local_54 + 0x164) + 0x7a);
  *pbVar1 = *pbVar1 & 0xfe;
  pbVar1 = (byte *)(*(int *)(local_54 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 & 0xfe;
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if (iVar2 != 0) {
    if (*(int *)((int)this + 0x50) == 0) {
      iVar2 = 0x3f;
    }
    else {
      pbVar1 = (byte *)(*(int *)(iVar3 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(iVar3 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      *(undefined4 *)((int)this + 0x58) = 1;
      *(undefined4 *)((int)this + 0x54) = 1;
      iVar2 = 0x3e;
    }
    FUN_0040a185(iVar2,0);
  }
  if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
    iVar2 = FUN_00516b31(-1);
    if ((((*(int *)(iVar2 + 0x960) == 0) && (*(int *)(extraout_EDX + 0x434) == 0)) &&
        (*(int *)((int)this + 0x50) == 0)) &&
       (*(float *)(*(int *)(extraout_EDX + 0x3dc) + 0x139a8) <=
        (float)(int)*(float *)(*(int *)(extraout_EDX + 0x3dc) + 0xb4))) goto LAB_004491d3;
  }
  pbVar1 = (byte *)(*(int *)(iVar3 + 0x164) + 0x7a);
  *pbVar1 = *pbVar1 | 1;
  *(undefined4 *)((int)this + 0x58) = 1;
LAB_004491d3:
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) {
    pbVar1 = (byte *)(*(int *)(iVar3 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  __security_check_cookie(local_c ^ (uint)&local_54);
  return;
}

