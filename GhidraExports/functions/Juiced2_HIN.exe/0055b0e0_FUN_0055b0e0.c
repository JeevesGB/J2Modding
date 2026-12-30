// FUN_0055b0e0 at 0055b0e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0055b0e0(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00546f40(this,param_1);
  if (iVar1 != 0) {
    _DAT_007a0b28 = 1;
    if (DAT_007a0b1c != this) {
      DAT_007a0b1c = this;
    }
    bVar2 = DAT_007a0b9c != 0;
    if (bVar2) {
      EnterCriticalSection(DAT_007abf54);
    }
    if ((DAT_007a0b20 != (int *)0x0) &&
       ((*(uint *)(*(int *)(DAT_007a0b20[1] + 4) + 8 + (int)DAT_007a0b20) & 0x40000000) == 0)) {
      (**(code **)(*DAT_007a0b20 + 0x30))(*(undefined4 *)((int)this + 0x19c));
      if (*(int *)((int)this + 0x3c) != 0) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0xa8) != 0) {
          if (*(int *)((int)this + 400) == 0) {
            *(undefined4 *)((int)this + 0x194) = 4;
            *(undefined4 *)((int)this + 400) = 1;
          }
          if (*(int *)((int)this + 0x194) != 0) {
            *(int *)((int)this + 0x194) = *(int *)((int)this + 0x194) + -1;
          }
          if (*(int *)((int)this + 0x194) == 0) {
            (**(code **)(*DAT_007a0b20 + 0x28))();
          }
          (**(code **)(*DAT_007a0b20 + 0x30))(0);
        }
        if (((*(int *)((int)this + 400) != 0) &&
            (*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0xa8) == 0)) &&
           (iVar1 = FUN_00550d20(), iVar1 == 0)) {
          *(undefined4 *)((int)this + 400) = 0;
          (**(code **)(*DAT_007a0b20 + 0x30))(*(undefined4 *)((int)this + 0x19c));
          (**(code **)(*DAT_007a0b20 + 0x2c))();
        }
      }
      (**(code **)(*DAT_007a0b20 + 0xc))();
      (**(code **)(*DAT_007a0b20 + 4))(param_1);
      (**(code **)(*DAT_007a0b20 + 0x14))(*(undefined4 *)((int)this + 0x18c));
    }
    if (bVar2) {
      LeaveCriticalSection(DAT_007abf54);
    }
    return 1;
  }
  return 0;
}

