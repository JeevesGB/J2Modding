// FUN_00648110 at 00648110

undefined4 __thiscall FUN_00648110(void *this,int param_1)

{
  if (param_1 < *(int *)((int)this + 0x10)) {
    *(int *)((int)this + 0x14) = param_1;
    return 1;
  }
  return 0;
}

