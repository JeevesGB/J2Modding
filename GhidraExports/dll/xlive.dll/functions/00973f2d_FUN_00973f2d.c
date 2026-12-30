// FUN_00973f2d at 00973f2d

undefined2 __fastcall FUN_00973f2d(int param_1)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(*(HANDLE *)(param_1 + 8),0);
  if ((DVar1 == 0) && (*(int *)(param_1 + 0x40) == 0x1500f0)) {
    return *(undefined2 *)(param_1 + 0x2c);
  }
  return 0;
}

