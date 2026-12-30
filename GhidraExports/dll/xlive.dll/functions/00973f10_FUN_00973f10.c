// FUN_00973f10 at 00973f10

undefined4 __fastcall FUN_00973f10(int param_1)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(*(HANDLE *)(param_1 + 8),0);
  if (DVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x40);
  }
  return 0;
}

