// FUN_004f4853 at 004f4853

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4853(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (param_1 != 0)) {
    if ((_DAT_00a6e15c & 1) == 0) {
      _DAT_00a6e15c = _DAT_00a6e15c | 1;
      DAT_00a6e050 = -1;
    }
    if (DAT_00a6e050 == -1) {
      iVar1 = FUN_004f4779(local_28,0x20);
      if (iVar1 < 0) goto LAB_004f48f9;
      FUN_004f59d0(local_28,0x20,0);
      iVar1 = 8;
      do {
        FUN_004f5934(local_28,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_004f5934(param_1,param_2);
  }
LAB_004f48f9:
  FUN_0045228a();
  return;
}

