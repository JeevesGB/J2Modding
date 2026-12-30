// FUN_0099d40f at 0099d40f

DWORD __thiscall
FUN_0099d40f(int param_1,LONG param_2,LPCVOID param_3,DWORD param_4,LPDWORD param_5)

{
  DWORD DVar1;
  BOOL BVar2;
  DWORD DVar3;
  
  DVar3 = 0;
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 0xc),param_2,(PLONG)0x0,0);
  if (((DVar1 == 0xffffffff) ||
      (BVar2 = WriteFile(*(HANDLE *)(param_1 + 0xc),param_3,param_4,param_5,(LPOVERLAPPED)0x0),
      BVar2 == 0)) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
    DVar3 = DVar3 & 0xffff | 0x80070000;
  }
  return DVar3;
}

