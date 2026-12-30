// FUN_008a13ce at 008a13ce

bool FUN_008a13ce(HANDLE param_1,LPVOID param_2,uint param_3)

{
  BOOL BVar1;
  uint uVar2;
  DWORD local_c;
  DWORD local_8;
  
  local_c = 0;
  local_8 = 0;
  uVar2 = 0;
  do {
    BVar1 = PeekNamedPipe(param_1,(LPVOID)0x0,0,(LPDWORD)0x0,&local_8,(LPDWORD)0x0);
    if (BVar1 == 0) break;
    if (param_3 <= local_8) goto LAB_008a1415;
    Sleep(1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10000);
  if (param_3 <= local_8) {
LAB_008a1415:
    ReadFile(param_1,param_2,param_3,&local_c,(LPOVERLAPPED)0x0);
  }
  return local_c == param_3;
}

