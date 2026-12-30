// FUN_006aa782 at 006aa782

void __thiscall FUN_006aa782(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  *(int *)((int)this + 0x18) = param_1;
  if (param_1 == 0x300) {
    iVar2 = FUN_006a8793();
    lVar3 = FUN_006a8a7f(iVar2);
    *(longlong *)((int)this + 0x34) = lVar3;
    if (*(int *)((int)this + 0x28) < *(int *)((int)this + 0x44)) {
      iVar2 = FUN_006aa572(this,*(int *)((int)this + 0x44));
      if (iVar2 != 0) {
        *(undefined4 *)((int)this + 0x18) = 0x2000;
        FUN_006a9f13((int)this,-99);
      }
    }
  }
  if (*(int *)((int)this + 0x18) == 0x2000) {
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  else if (*(int *)((int)this + 0x18) == 0x1000) {
    iVar2 = FUN_006a8793();
    lVar3 = FUN_006a8a7f(iVar2);
    uVar1 = *(uint *)((int)this + 0x34);
    *(uint *)((int)this + 0x34) = (uint)lVar3 - *(uint *)((int)this + 0x34);
    *(uint *)((int)this + 0x38) =
         ((int)((ulonglong)lVar3 >> 0x20) - *(int *)((int)this + 0x38)) -
         (uint)((uint)lVar3 < uVar1);
  }
  return;
}

