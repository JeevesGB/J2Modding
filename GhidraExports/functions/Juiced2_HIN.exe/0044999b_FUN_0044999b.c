// FUN_0044999b at 0044999b

undefined4 __thiscall FUN_0044999b(void *this,int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_00449d12((int)this);
  if (*(int *)((int)this + 0x4c) != -1) {
    if (*(int *)((int)this + 0x4c) == 1) {
      FUN_004f98ac((char *)((int)this + 0x24));
      *(undefined4 *)((int)this + 0x44) = 1;
    }
    *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x50) != -1) {
    if (*(int *)((int)this + 0x50) == 1) {
      FUN_004f98ac((char *)((int)this + 0x24));
      *(undefined4 *)((int)this + 0x48) = 1;
    }
    *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  }
  if ((*(int *)((int)this + 0x48) != 0) || (*(int *)((int)this + 0x44) != 0)) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar2 = *pbVar2 | 1;
      pbVar2 = pbVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar1 == 5) {
    if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) != 0) goto LAB_00449c20;
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    if ((*(int *)(iVar3 + 0xc) == 0) || (*(int *)((int)DAT_007992a8 + 0x34) == 0)) {
      FUN_004f98ac((char *)((int)this + 0x24));
      *(undefined4 *)((int)this + 0x44) = 1;
      goto LAB_00449b15;
    }
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_0040c436(local_38);
    FUN_005513a0(4,local_38,local_28,local_18,(int)this + 0x4c,1);
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
    local_38[0] = local_18[0];
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
      local_38[0] = local_18[0];
    }
  }
  else {
LAB_00449b15:
    if (((iVar1 != 7) || ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) != 0)) ||
       (*(int *)((int)this + 0x48) != 0)) goto LAB_00449c20;
    if (((*(int *)(DAT_007a08e8 + 0x428) == 0) && (*(int *)(DAT_007a08e8 + 0x418) != 0)) &&
       ((*(int *)((int)DAT_007992a8 + 0x34) == 0 && (*(int *)((int)DAT_007992a8 + 0x10) == 0)))) {
      FUN_0040c436(local_38);
      FUN_0040c436(local_28);
    }
    else {
      FUN_0040c436(local_38);
      FUN_0040c436(local_28);
    }
    FUN_0040c436(local_18);
    FUN_005513a0(4,local_18,local_28,local_38,(int)this + 0x50,1);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
  }
  if (local_38[0] != 0) {
    FUN_0056e3b0(local_38[0]);
  }
LAB_00449c20:
  iVar3 = FUN_004f98d7((char *)((int)this + 0x24));
  if (iVar3 == 0) {
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_004f7940();
      FUN_004f52f6(DAT_007992a8,0);
    }
    if (*(int *)((int)this + 0x48) != 0) {
      FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
      FUN_0041c384();
    }
  }
  if (((iVar1 == 6) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) == 0)) &&
     (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) {
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb00) == 0) {
      FUN_00420e20();
    }
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"replayWindow",0x11,0x3f000000);
    FUN_00426119();
    FUN_00426499();
  }
  return 1;
}

