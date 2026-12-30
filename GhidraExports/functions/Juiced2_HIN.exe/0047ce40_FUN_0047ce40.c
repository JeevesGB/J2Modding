// FUN_0047ce40 at 0047ce40

void __thiscall FUN_0047ce40(void *this,int param_1)

{
  if ((DAT_007a099c == 0) && (*(int *)((int)this + 0x1aa0) != 0)) {
    if ((*(int *)((int)this + 0x1b2c) != 0) || (param_1 != 0)) {
      FUN_005ede80(*(int *)((int)this + 0x1ac0));
      *(int *)((int)this + 0x1b2c) = 0;
    }
    if ((*(int *)((int)this + 0x1b24) != 0) || (param_1 != 0)) {
      FUN_005ede80(*(int *)((int)this + 0x1ab8));
      *(int *)((int)this + 0x1b24) = 0;
    }
    if ((*(int *)((int)this + 0x1b28) != 0) || (param_1 != 0)) {
      FUN_005ede80(*(int *)((int)this + 0x1abc));
      *(int *)((int)this + 0x1b28) = 0;
    }
    FUN_005ede80(*(int *)((int)this + 0x1ab4));
    FUN_005ede80(*(int *)((int)this + 0x1ac4));
    FUN_005ede80(*(int *)((int)this + 0x1ac8));
  }
  return;
}

