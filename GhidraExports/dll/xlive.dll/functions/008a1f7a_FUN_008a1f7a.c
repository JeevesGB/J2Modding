// FUN_008a1f7a at 008a1f7a

undefined4 FUN_008a1f7a(HANDLE param_1,LPVOID param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  LPVOID unaff_ESI;
  
  BVar1 = ReadFile(param_1,param_2,(DWORD)unaff_ESI,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
  if ((BVar1 == 0) || (unaff_ESI != param_2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

