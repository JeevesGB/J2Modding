// FUN_0096dc4b at 0096dc4b

uint FUN_0096dc4b(int param_1,LPVOID param_2,uint param_3,LPDWORD param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(uint *)(param_1 + 0x10) <= param_3) {
    param_3 = *(uint *)(param_1 + 0x10);
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)(param_1 + 8),param_2,param_3,param_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      if ((int)DVar2 < 1) {
        return DVar2;
      }
      return DVar2 & 0xffff | 0x80070000;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *param_4;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *param_4;
  }
  return 0;
}

