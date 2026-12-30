// FUN_009b2362 at 009b2362

undefined4 __fastcall FUN_009b2362(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x14c);
  local_c = param_1;
  local_8 = param_1;
  while( true ) {
    if (*piVar1 == 0) {
      iVar2 = FUN_009b7798(0x4f0,piVar1);
      if (iVar2 < 0) {
        *piVar1 = *(int *)(param_1 + 0x148);
        InterlockedIncrement((LONG *)(*(int *)(param_1 + 0x148) + 4));
      }
    }
    iVar2 = *piVar1;
    local_8 = 0;
    local_c = 0;
    iVar2 = FUN_004d4d12(*(undefined4 *)(param_1 + 0x80),iVar2 + 0x24,1,&local_8,&local_c,
                         iVar2 + 0x10,iVar2 + 0x20,param_1 + 0x130,0);
    if (iVar2 == -1) break;
    *(int *)(*piVar1 + 0x2c) = local_8;
    FUN_009b1fb6();
  }
  DVar3 = GetLastError();
  if (DVar3 == 0x3e5) {
    InterlockedIncrement((LONG *)(param_1 + 4));
    FUN_009af1ba(0xffffffff);
    uVar4 = 0;
  }
  else {
    FUN_009abc03(param_1 + 0x14,0);
    FUN_009b1596();
    *piVar1 = 0;
    uVar4 = FUN_009b114c(0x2746);
  }
  return uVar4;
}

