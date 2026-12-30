// FUN_00548f30 at 00548f30

void __thiscall FUN_00548f30(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x1dc) = 0x3f800000;
  *(ushort *)((int)this + 0x1f8) =
       *(ushort *)((int)this + 0x1f8) ^ (*(byte *)((int)this + 0x1f8) ^ param_1) & 1;
  iVar1 = *(int *)((int)this + 0x1c4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  return;
}

