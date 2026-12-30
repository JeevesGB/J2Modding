// FUN_008a52b7 at 008a52b7

void __fastcall FUN_008a52b7(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  
  if (param_1[0xb] != 0) {
    DVar1 = GetTickCount();
    if (999 < DVar1 - param_1[0xc]) {
      param_1[0xb] = 0;
      FUN_008a429b(param_1[8],param_1[9]);
    }
  }
  if ((param_1[7] != 0) && (param_1[0xd] != 0x3e5)) {
    param_1[7] = 0;
    param_1[6] = param_1[0x13];
    if (-1 < param_1[0x13]) {
      param_1[4] = 0;
      *(int *)(param_1[5] + 4) = param_1[0x15];
      param_1[10] = param_1[0x16];
      iVar2 = (**(code **)(*param_1 + 8))(param_1[0x14],param_1[5]);
      param_1[6] = iVar2;
      if (-1 < iVar2) {
        FUN_00976d0d(param_1[0x14]);
        param_1[0x14] = 0;
        if (*(int *)(param_1[5] + 4) == param_1[1]) {
          FUN_008a429b(param_1[8],param_1[9]);
        }
      }
    }
  }
  return;
}

