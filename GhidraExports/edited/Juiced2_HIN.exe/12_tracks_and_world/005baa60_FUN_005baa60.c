// FUN_005baa60 at 005baa60

void __thiscall FUN_005baa60(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *(undefined4 *)((int)this + 0x128) = *param_1;
  *(undefined4 *)((int)this + 300) = param_1[1];
  *(undefined4 *)((int)this + 0x130) = param_1[2];
  *(undefined4 *)((int)this + 0x138) = *param_2;
  *(undefined4 *)((int)this + 0x13c) = param_2[1];
  *(undefined4 *)((int)this + 0x140) = param_2[2];
  return;
}

