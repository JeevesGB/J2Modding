// FUN_0098b927 at 0098b927

void __thiscall FUN_0098b927(int param_1,undefined4 param_2)

{
  DWORD DVar1;
  int iVar2;
  
  DVar1 = GetTickCount();
  iVar2 = FUN_0098b556(param_2);
  if (iVar2 != -1) {
    *(DWORD *)(iVar2 * 0x18 + 0x14 + *(int *)(param_1 + 0xc)) = DVar1;
  }
  return;
}

