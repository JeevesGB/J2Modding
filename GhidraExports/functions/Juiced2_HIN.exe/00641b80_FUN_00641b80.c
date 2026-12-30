// FUN_00641b80 at 00641b80

void __thiscall FUN_00641b80(void *this,LPVOID param_1,uint param_2)

{
  BOOL BVar1;
  DWORD local_4;
  
  local_4 = 0;
  BVar1 = ReadFile(*(HANDLE *)((int)this + 0xc),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
  if ((BVar1 != 0) && (local_4 < param_2)) {
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  return;
}

