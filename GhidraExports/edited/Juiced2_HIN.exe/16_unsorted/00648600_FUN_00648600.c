// FUN_00648600 at 00648600

undefined4 __thiscall FUN_00648600(void *this,uint param_1)

{
  *(uint *)((int)this + 0x18) = param_1;
  if (*(uint *)((int)this + 0x14) < param_1) {
    *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x14);
  }
  return 1;
}

