// FUN_0099d50f at 0099d50f

DWORD __thiscall FUN_0099d50f(undefined4 *param_1,HANDLE param_2)

{
  uint uVar1;
  BOOL BVar2;
  uint uVar3;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  LPCVOID local_8;
  
  uVar3 = 0;
  local_8 = (LPCVOID)0x0;
  local_c = FUN_00543057(0x14100000,0x10000,&local_8);
  if ((-1 < (int)local_c) && (uVar1 = (**(code **)(*(int *)*param_1 + 0x18))(), uVar1 != 0)) {
    while (local_c = (**(code **)(*(int *)*param_1 + 8))(uVar3,local_8,0x10000,&local_10),
          -1 < (int)local_c) {
      BVar2 = WriteFile(param_2,local_8,local_10,&local_14,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) {
        local_c = GetLastError();
        if (0 < (int)local_c) {
          local_c = local_c & 0xffff | 0x80070000;
        }
        break;
      }
      uVar3 = uVar3 + local_14;
      if (uVar1 <= uVar3) break;
    }
  }
  if (local_8 != (LPCVOID)0x0) {
    FUN_005430c2(local_8);
  }
  return local_c;
}

