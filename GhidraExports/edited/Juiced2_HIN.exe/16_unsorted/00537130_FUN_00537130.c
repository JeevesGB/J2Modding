// FUN_00537130 at 00537130

void __thiscall FUN_00537130(void *this,float param_1)

{
  *(float *)((int)this + 0x1dc) = param_1;
  (**(code **)(**(int **)((int)this + 0x150) + 0x18))(*(float *)((int)this + 0x1e0) * param_1);
  return;
}

