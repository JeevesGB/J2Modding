// FUN_0049cedb at 0049cedb

void __thiscall FUN_0049cedb(void *this,byte param_1)

{
  ushort *puVar1;
  int iVar2;
  
  puVar1 = (ushort *)((int)this + 0x1f8);
  *(undefined4 *)((int)this + 0x1dc) = 0x3f800000;
  *puVar1 = *puVar1 ^ (*(byte *)puVar1 ^ param_1) & 1;
  iVar2 = *(int *)((int)this + 0x1c4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  return;
}

