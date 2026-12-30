// FUN_0054c4cb at 0054c4cb

void FUN_0054c4cb(int *param_1)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD local_218 [2];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_1 != (int *)0x0) && (iVar1 = FUN_00975095(local_210), -1 < iVar1)) {
    local_218[1] = 4;
    local_218[0] = 4;
    LVar2 = SHGetValueW((HKEY)0x80000001,local_210,L"SqmOptin",local_218 + 1,param_1,local_218);
    if (LVar2 == 0) {
      iVar1 = *param_1;
      if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) {
        *param_1 = 2;
      }
    }
    else {
      *param_1 = 0;
    }
  }
  FUN_0045228a();
  return;
}

