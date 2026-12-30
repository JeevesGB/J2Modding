// FUN_004d54b9 at 004d54b9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d54b9(void *this,int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  
  uVar1 = FUN_0056a1a0("GENDERMENU",0);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  FUN_00555530(*(uint *)((int)this + 0x2c));
  if (DAT_00772c0c == -1) {
    _DAT_00772c0c = 2;
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar3 = 6;
  do {
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2 = pbVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  return 1;
}

