// FUN_00530ad0 at 00530ad0

void __thiscall FUN_00530ad0(void *this,int param_1)

{
  *(int *)((int)this + 0x18c) = param_1;
  InterlockedIncrement((LONG *)(param_1 + 4));
  (**(code **)(**(int **)((int)this + 0x18c) + 0x114))(DAT_007a0b04);
  (**(code **)(**(int **)((int)this + 0x18c) + 0xa4))((int)this + 8);
  return;
}

