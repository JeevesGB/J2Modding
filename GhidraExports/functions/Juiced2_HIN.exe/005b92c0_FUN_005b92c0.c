// FUN_005b92c0 at 005b92c0

void __thiscall FUN_005b92c0(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x60) = param_1;
  iVar1 = *(int *)((int)this + 0x100);
  if (iVar1 != *(int *)((int)this + 0x104)) {
    do {
      FUN_005b92c0(*(void **)(iVar1 + 4),param_1);
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)((int)this + 0x104));
  }
  return;
}

