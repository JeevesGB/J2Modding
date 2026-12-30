// FUN_00975ac1 at 00975ac1

DWORD __thiscall FUN_00975ac1(LPVOID param_1,void *param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  LPVOID local_c;
  LPVOID local_8;
  
  if (*(int *)((int)param_1 + 0x31c) == 0) {
    DVar1 = 0x10dd;
  }
  else if (((*(int *)((int)param_1 + 0x308) != 0) && (*(int *)((int)param_1 + 0x30c) != 0)) ||
          (local_c = param_1, local_8 = param_1, DVar1 = FUN_009759e5(), DVar1 == 0)) {
    local_c = (void *)0x0;
    local_8 = (LPVOID)0x34;
    BVar2 = VerQueryValueW(*(LPCVOID *)((int)param_1 + 0x308),L"\\",&local_c,(PUINT)&local_8);
    if (BVar2 == 0) {
      DVar1 = GetLastError();
    }
    else {
      DVar1 = 0;
      memcpy(param_2,local_c,(size_t)local_8);
    }
  }
  return DVar1;
}

