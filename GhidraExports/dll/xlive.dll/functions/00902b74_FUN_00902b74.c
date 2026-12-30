// FUN_00902b74 at 00902b74

void __fastcall FUN_00902b74(int *param_1)

{
  int iVar1;
  
  FUN_008f0cd4(param_1);
  iVar1 = param_1[0x3c];
  if ((iVar1 != 0) && (iVar1 != 2)) {
    param_1[0x3c] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    (**(code **)(*param_1 + 0x34))(1);
  }
  FUN_008f15a5();
  (**(code **)(*param_1 + 0x30))();
  return;
}

