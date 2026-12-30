// FUN_00528cf7 at 00528cf7

undefined4 __thiscall FUN_00528cf7(void *this,void *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar2 = DAT_007a08e8;
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar2 = *(int *)(iVar2 + 0x370);
  iVar3 = *(int *)(iVar2 + 0xcc);
  *(int *)((int)this + 0x10) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar2 + 0xd0);
    *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(iVar2 + 0xd4);
    *(undefined1 *)((int)this + 0x19) = *(undefined1 *)(iVar2 + 0xd5);
    *(undefined1 *)((int)this + 0x1a) = *(undefined1 *)(iVar2 + 0xd6);
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar2 + 0xd8);
    uVar4 = *(undefined1 *)(iVar2 + 0xdc);
  }
  else {
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar2 + 0xe0);
    *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(iVar2 + 0xe4);
    *(undefined1 *)((int)this + 0x19) = *(undefined1 *)(iVar2 + 0xe5);
    *(undefined1 *)((int)this + 0x1a) = *(undefined1 *)(iVar2 + 0xe6);
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar2 + 0xe8);
    uVar4 = *(undefined1 *)(iVar2 + 0xec);
  }
  *(undefined1 *)((int)this + 0x20) = uVar4;
  FUN_00529044((int)this);
  FUN_00528fb3(param_1,(int)this);
  pbVar1 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 | 1;
  return 1;
}

