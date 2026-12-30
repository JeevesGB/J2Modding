// FUN_00537b80 at 00537b80

void __thiscall FUN_00537b80(void *this,int param_1)

{
  *(uint *)((int)this + 0x1ec) =
       *(uint *)((int)this + 0x1ec) ^ (param_1 * 8 ^ *(uint *)((int)this + 0x1ec)) & 0x38;
  return;
}

