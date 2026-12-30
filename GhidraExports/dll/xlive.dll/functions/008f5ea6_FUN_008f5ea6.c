// FUN_008f5ea6 at 008f5ea6

void __thiscall FUN_008f5ea6(int param_1,uint param_2,uint param_3)

{
  DWORD DVar1;
  uint uVar2;
  
  FUN_008f0cd4(param_1);
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_2;
    if (param_2 < 0xfa1) {
      uVar2 = 4000;
    }
    if (uVar2 < 100000000) {
      uVar2 = 4000;
      if (4000 < param_2) {
        uVar2 = param_2;
      }
    }
    else {
      uVar2 = 100000000;
    }
  }
  *(uint *)(param_1 + 0xa00) = uVar2;
  uVar2 = param_3;
  if (param_3 < 2) {
    uVar2 = 1;
  }
  if (uVar2 < 0xe10) {
    if (param_3 < 2) {
      param_3 = 1;
    }
  }
  else {
    param_3 = 0xe10;
  }
  *(uint *)(param_1 + 0xa04) = param_3 * 1000;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xa08) = DVar1;
  FUN_008f15a5();
  return;
}

