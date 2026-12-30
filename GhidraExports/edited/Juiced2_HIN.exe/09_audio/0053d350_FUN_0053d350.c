// FUN_0053d350 at 0053d350

undefined4 * __thiscall FUN_0053d350(void *this,byte param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 & 2) == 0) {
    *(undefined ***)this = IJETSndEmitterContext::vftable;
    if ((param_1 & 1) != 0) {
      FUN_0056e3b0((int)this);
    }
    return this;
  }
  iVar1 = *(int *)((int)this + -4);
  puVar2 = (undefined4 *)(iVar1 * 0xa8 + (int)this);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = puVar2 + -0x2a;
    *puVar2 = IJETSndEmitterContext::vftable;
  }
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -4);
  }
  return (undefined4 *)((int)this + -4);
}

