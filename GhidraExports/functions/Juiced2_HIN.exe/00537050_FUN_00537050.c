// FUN_00537050 at 00537050

void __thiscall FUN_00537050(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x1a4) = *param_1;
  *(undefined4 *)((int)this + 0x1a8) = param_1[1];
  *(undefined4 *)((int)this + 0x1ac) = param_1[2];
  if (((*(float *)((int)this + 0x1a4) == 0.0) && (*(float *)((int)this + 0x1a8) == 0.0)) &&
     (*(float *)((int)this + 0x1ac) == 0.0)) {
    *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) & 0xfffffffe;
    return;
  }
  *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) | 1;
  return;
}

