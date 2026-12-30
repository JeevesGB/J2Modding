// FUN_005450a8 at 005450a8

bool FUN_005450a8(int param_1,DWORD param_2)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(*(HANDLE *)(param_1 + 0x3c),param_2);
  return DVar1 != 0x102;
}

