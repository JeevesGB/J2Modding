// FUN_00537b60 at 00537b60

void __thiscall FUN_00537b60(void *this,int param_1)

{
  *(uint *)((int)this + 0x1ec) =
       *(uint *)((int)this + 0x1ec) ^ (param_1 * 4 ^ *(uint *)((int)this + 0x1ec)) & 4;
  return;
}

