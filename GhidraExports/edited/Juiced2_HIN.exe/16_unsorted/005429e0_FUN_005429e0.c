// FUN_005429e0 at 005429e0

void __thiscall FUN_005429e0(void *this,undefined4 param_1)

{
  if (DAT_007698c0 <= *(uint *)((int)this + 0xe0)) {
    *(undefined4 *)((int)this + 0xdc) = param_1;
    return;
  }
  if (DAT_007698c0 <= *(uint *)((int)this + 0xe4)) {
    *(undefined4 *)((int)this + 0xd8) = param_1;
    return;
  }
  *(undefined4 *)
   ((int)this + (uint)(*(uint *)((int)this + 0xe0) < *(uint *)((int)this + 0xe4)) * 4 + 0xd8) =
       param_1;
  return;
}

