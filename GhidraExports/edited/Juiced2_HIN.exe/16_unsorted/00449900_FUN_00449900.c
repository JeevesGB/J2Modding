// FUN_00449900 at 00449900

undefined4 __thiscall FUN_00449900(void *this,int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_0056a1a0("UNLOCKED",0);
  *(int *)((int)this + 0x18) = iVar1;
  FUN_0047f22c(iVar1 + 0x5c);
  iVar1 = FUN_0056a1a0("REASON",0);
  *(int *)((int)this + 0x1c) = iVar1;
  FUN_0047f22c(iVar1 + 0x5c);
  FUN_00449f26((int)this);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar1 = 6;
  *(undefined4 *)((int)this + 0x14) = DAT_00769564;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  do {
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2 = pbVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 1;
}

