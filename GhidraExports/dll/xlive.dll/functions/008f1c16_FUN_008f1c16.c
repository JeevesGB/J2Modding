// FUN_008f1c16 at 008f1c16

bool FUN_008f1c16(HANDLE param_1,DWORD param_2)

{
  DWORD DVar1;
  
  if (param_2 == 0) {
    param_2 = 0xffffffff;
  }
  DVar1 = WaitForSingleObject(param_1,param_2);
  FUN_008f0cf8();
  FUN_008f0d04();
  return DVar1 != 0x102;
}

