// FUN_00542970 at 00542970

void __thiscall FUN_00542970(void *this,undefined4 param_1)

{
  if (DAT_007698c0 <= *(uint *)((int)this + 0xd0)) {
    *(undefined4 *)((int)this + 0xcc) = param_1;
    return;
  }
  if (DAT_007698c0 <= *(uint *)((int)this + 0xd4)) {
    *(undefined4 *)((int)this + 200) = param_1;
    return;
  }
  *(undefined4 *)
   ((int)this + (uint)(*(uint *)((int)this + 0xd0) < *(uint *)((int)this + 0xd4)) * 4 + 200) =
       param_1;
  return;
}

