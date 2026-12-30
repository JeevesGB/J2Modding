// FUN_006480e0 at 006480e0

void __thiscall FUN_006480e0(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x14);
  uVar2 = *(int *)((int)this + 0x10) - iVar1;
  if (uVar2 < param_1) {
    *(uint *)((int)this + 0x14) = iVar1 + uVar2;
    return;
  }
  *(uint *)((int)this + 0x14) = iVar1 + param_1;
  return;
}

