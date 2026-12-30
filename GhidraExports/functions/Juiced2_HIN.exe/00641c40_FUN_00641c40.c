// FUN_00641c40 at 00641c40

bool __fastcall FUN_00641c40(int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 0xc),0,(PLONG)0x0,1);
  DVar2 = GetFileSize(*(HANDLE *)(param_1 + 0xc),(LPDWORD)0x0);
  return DVar1 < DVar2;
}

