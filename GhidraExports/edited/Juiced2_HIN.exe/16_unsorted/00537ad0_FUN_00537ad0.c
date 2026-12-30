// FUN_00537ad0 at 00537ad0

void __thiscall FUN_00537ad0(void *this,int param_1)

{
  if (param_1 != 0) {
    *(int *)((int)this + 0x198) = param_1;
    *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) | 0x10;
    return;
  }
  *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) & 0xffffffef;
  return;
}

