// FUN_005d0750 at 005d0750

void __thiscall FUN_005d0750(void *this,undefined4 *param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x218) = *param_1;
  *(undefined4 *)((int)this + 0x21c) = param_1[1];
  *(undefined4 *)((int)this + 0x220) = param_1[2];
  *(undefined4 *)((int)this + 0x204) = param_2;
  return;
}

