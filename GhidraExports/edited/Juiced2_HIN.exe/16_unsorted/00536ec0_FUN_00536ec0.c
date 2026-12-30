// FUN_00536ec0 at 00536ec0

void __thiscall FUN_00536ec0(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x38) = *param_1;
  *(undefined4 *)((int)this + 0x48) = param_1[1];
  *(undefined4 *)((int)this + 0x58) = param_1[2];
  FUN_005b64f0();
  *(undefined4 *)((int)this + 0x17c) = *param_1;
  *(undefined4 *)((int)this + 0x180) = param_1[1];
  *(undefined4 *)((int)this + 0x184) = param_1[2];
  (**(code **)(**(int **)((int)this + 0x150) + 4))(param_1);
  return;
}

