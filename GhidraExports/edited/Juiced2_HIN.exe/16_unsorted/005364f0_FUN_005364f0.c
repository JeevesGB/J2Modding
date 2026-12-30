// FUN_005364f0 at 005364f0

undefined4 __thiscall FUN_005364f0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *(undefined4 *)((int)this + 8) = *param_1;
  *(undefined4 *)((int)this + 0xc) = param_1[1];
  *(undefined4 *)((int)this + 0x10) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = *param_2;
  *(undefined4 *)((int)this + 0x1c) = param_2[1];
  *(undefined4 *)((int)this + 0x20) = param_2[2];
  return 0;
}

