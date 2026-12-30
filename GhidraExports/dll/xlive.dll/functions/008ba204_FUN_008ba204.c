// FUN_008ba204 at 008ba204

void __thiscall FUN_008ba204(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if (param_2 < uVar1) {
    param_1[0x17] = param_2;
  }
  return;
}

