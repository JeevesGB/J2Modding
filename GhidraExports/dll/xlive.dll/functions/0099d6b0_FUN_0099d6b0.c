// FUN_0099d6b0 at 0099d6b0

DWORD __thiscall FUN_0099d6b0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_0055b813(param_2,((param_3 == '\0') - 1 & 0xc0000000) + 0xc0000000,param_3 != '\0',0,3
                       ,0,0);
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

