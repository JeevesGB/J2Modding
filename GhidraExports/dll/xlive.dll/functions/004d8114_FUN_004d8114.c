// FUN_004d8114 at 004d8114

/* WARNING: Type propagation algorithm not settling */

DWORD __thiscall FUN_004d8114(int param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  int local_c [2];
  
  DVar2 = 0;
  local_c[1] = 4;
  local_c[0] = param_1;
  iVar1 = WinHttpQueryHeaders(*(undefined4 *)(param_1 + 8),0x20000013,0,local_c,local_c + 1,0);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    *param_2 = local_c[0];
  }
  return DVar2;
}

