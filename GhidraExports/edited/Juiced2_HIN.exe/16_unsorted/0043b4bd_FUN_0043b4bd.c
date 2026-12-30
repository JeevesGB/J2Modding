// FUN_0043b4bd at 0043b4bd

undefined4 __thiscall FUN_0043b4bd(void *this,int param_1)

{
  byte *pbVar1;
  int local_18 [5];
  
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x20);
  if (*(int *)(DAT_007a08e8 + 0x41c) == 3) {
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x24) = 500;
  }
  *(int *)((int)this + 0xc) = param_1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 | 1;
  FUN_0040c436(local_18);
  FUN_00561300(1,local_18,-1);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xaa0) = 0;
  *(undefined4 *)((int)this + 0xaa4) = 0;
  FUN_0043b8f4((int)this);
  return 1;
}

