// FUN_005fc2a0 at 005fc2a0

undefined4 FUN_005fc2a0(void)

{
  int *piVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  
  piVar1 = DAT_007d472c;
  DVar2 = GetCurrentThreadId();
  DVar3 = (**(code **)(*piVar1 + 0x68))();
  if (DVar2 != DVar3) {
    FUN_00600c10();
    iVar4 = FUN_005fefa0();
    if (iVar4 == 0) {
      return 0;
    }
  }
  return 1;
}

