// FUN_009c6972 at 009c6972

void __thiscall FUN_009c6972(int param_1,LPCWSTR param_2)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 4) = 0x80070057;
  }
  else {
    WideCharToMultiByte(0,0,(LPCWSTR)(param_1 + 0x13e),-1,(LPSTR)(param_1 + 0x220),0x71,(LPCSTR)0x0,
                        (LPBOOL)0x0);
    WideCharToMultiByte(0,0,param_2,-1,(LPSTR)(param_1 + 0x291),0x20,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_009c66e0();
  }
  return;
}

