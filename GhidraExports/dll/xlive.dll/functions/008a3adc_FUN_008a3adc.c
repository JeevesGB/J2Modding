// FUN_008a3adc at 008a3adc

void __fastcall FUN_008a3adc(int *param_1)

{
  int iVar1;
  
  if (param_1[0xd] != 0) {
    FUN_008a1df4();
  }
  if (param_1[0xe] != 0) {
    FUN_008a1ec4();
    return;
  }
  if ((param_1[0xc] != 0) && (param_1[4] != 0x3e5)) {
    param_1[0xc] = 0;
    param_1[0xb] = param_1[10];
    if (-1 < param_1[10]) {
      iVar1 = (**(code **)(*param_1 + 8))(param_1[0x10]);
      param_1[0xb] = iVar1;
      FUN_008a1f12();
      FUN_00976d0d(param_1[0x10]);
      param_1[0x10] = 0;
    }
  }
  return;
}

