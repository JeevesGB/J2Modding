// FUN_00537b00 at 00537b00

void __thiscall FUN_00537b00(void *this,int param_1)

{
  *(uint *)((int)this + 0x1ec) =
       *(uint *)((int)this + 0x1ec) ^ (param_1 << 0xb ^ *(uint *)((int)this + 0x1ec)) & 0x3f800;
  return;
}

