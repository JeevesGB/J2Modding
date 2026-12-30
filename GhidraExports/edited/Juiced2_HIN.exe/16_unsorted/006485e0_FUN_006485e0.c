// FUN_006485e0 at 006485e0

void __thiscall FUN_006485e0(void *this,int param_1)

{
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + param_1;
  if (*(uint *)((int)this + 0x14) < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x14);
  }
  return;
}

