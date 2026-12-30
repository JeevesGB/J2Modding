// FUN_004238ef at 004238ef

void __thiscall FUN_004238ef(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = FUN_0056a1a0("REPLAY_R",0);
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0xc) = uVar3;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  iVar4 = FUN_00516b31(-1);
  iVar2 = DAT_007992a8;
  if (((*(int *)(iVar4 + 0x960) != 0) || (*(int *)(DAT_007992a8 + 0x14) != 0)) ||
     (*(int *)(DAT_007992a8 + 0x24) == 2)) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*(int *)(DAT_007992a4 + 4) < 2) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if (*(int *)(iVar2 + 0x1c) == 1) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}

