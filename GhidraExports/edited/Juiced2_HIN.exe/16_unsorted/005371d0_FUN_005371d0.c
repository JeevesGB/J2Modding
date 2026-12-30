// FUN_005371d0 at 005371d0

void __thiscall FUN_005371d0(void *this,int param_1)

{
  *(uint *)((int)this + 0x1ec) =
       *(uint *)((int)this + 0x1ec) ^ (param_1 << 6 ^ *(uint *)((int)this + 0x1ec)) & 0x7c0;
  return;
}

