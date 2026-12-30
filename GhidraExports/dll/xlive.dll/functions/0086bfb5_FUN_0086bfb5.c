// FUN_0086bfb5 at 0086bfb5

DWORD FUN_0086bfb5(undefined4 param_1,undefined4 param_2,int param_3,wchar_t *param_4,size_t param_5
                  )

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = swprintf_s(param_4,param_5,L"%08x%08x%08x",(-(uint)(param_3 != 0) & 0x58540000) - 0x1f82f,
                     param_1,param_2);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = -(uint)(iVar1 != param_5 - 1) & 0x8000ffff;
  }
  return DVar2;
}

