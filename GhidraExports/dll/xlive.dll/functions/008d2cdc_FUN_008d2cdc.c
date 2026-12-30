// FUN_008d2cdc at 008d2cdc

void FUN_008d2cdc(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_1a8 [104];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008d27e9(param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_008d5e59(local_1a8);
    if (-1 < iVar1) {
      piVar2 = (int *)(param_1 + 100);
      iVar1 = 4;
      do {
        if (*piVar2 == 0) {
          *piVar2 = *(int *)(((int)local_1a8 - param_1) + (int)piVar2);
        }
        piVar2 = piVar2 + 0x1a;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  FUN_0045228a();
  return;
}

