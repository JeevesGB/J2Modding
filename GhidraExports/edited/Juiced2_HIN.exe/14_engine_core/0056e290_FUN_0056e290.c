// FUN_0056e290 at 0056e290

bool __fastcall FUN_0056e290(int *param_1)

{
  DWORD in_EAX;
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(*(HANDLE *)(*param_1 + 4),in_EAX);
  return (bool)('\x01' - (DVar1 != 0));
}

