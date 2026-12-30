// FUN_0053cc60 at 0053cc60

void __thiscall FUN_0053cc60(void *this,byte param_1)

{
  *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) & ~(1 << (param_1 & 0x1f));
  return;
}

