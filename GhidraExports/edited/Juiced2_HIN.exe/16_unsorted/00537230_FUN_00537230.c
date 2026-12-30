// FUN_00537230 at 00537230

void __thiscall
FUN_00537230(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            )

{
  *(undefined4 *)((int)this + 0x1b4) = *param_1;
  *(undefined4 *)((int)this + 0x1b8) = param_1[1];
  *(undefined4 *)((int)this + 0x1bc) = param_1[2];
  *(undefined4 *)((int)this + 0x1c4) = param_2;
  *(undefined4 *)((int)this + 0x1c8) = param_3;
  *(undefined4 *)((int)this + 0x1cc) = param_4;
  if (*(int **)((int)this + 0x154) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x154) + 0x68))(param_1,param_2,param_3,param_4);
  }
  *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) | 2;
  return;
}

