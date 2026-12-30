// FUN_0090450e at 0090450e

uint __thiscall FUN_0090450e(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x3c);
  }
  else {
    uVar1 = *(uint *)(param_2 + 4);
  }
  return -(uint)(uVar1 != param_1 + 0x38U) & uVar1;
}

