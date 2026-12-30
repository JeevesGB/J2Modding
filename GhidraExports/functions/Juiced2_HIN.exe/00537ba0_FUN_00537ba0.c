// FUN_00537ba0 at 00537ba0

void __thiscall FUN_00537ba0(void *this,int param_1)

{
  if (param_1 != 0) {
    *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) | 0x20;
    return;
  }
  *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) & 0xffffffdf;
  return;
}

