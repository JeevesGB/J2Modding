// FUN_0099d658 at 0099d658

DWORD __thiscall FUN_0099d658(int param_1,undefined4 param_2)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_0055b813(param_2,0xc0000000,0,0,1,0,0);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = FUN_005441ed(param_1 + 0x10,0x104,param_2,0x103);
  }
  return DVar2;
}

