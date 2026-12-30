// FUN_00641bd0 at 00641bd0

DWORD __thiscall FUN_00641bd0(void *this,LPCVOID param_1,DWORD param_2)

{
  DWORD local_4;
  
  local_4 = 0;
  WriteFile(*(HANDLE *)((int)this + 0xc),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
  return local_4;
}

