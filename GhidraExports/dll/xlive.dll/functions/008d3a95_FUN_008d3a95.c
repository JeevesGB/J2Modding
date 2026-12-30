// FUN_008d3a95 at 008d3a95

void FUN_008d3a95(void)

{
  int iVar1;
  undefined1 local_1a8 [416];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0044fc25();
  iVar1 = FUN_008d33ad();
  if (iVar1 == 0x1510f0) {
    iVar1 = FUN_008d2cdc(local_1a8);
    if (-1 < iVar1) {
      iVar1 = FUN_008d6295(local_1a8);
      if (-1 < iVar1) goto LAB_008d3b39;
    }
  }
  else if ((iVar1 != -0x7feaeef9) && (iVar1 != -0x7feae6dc)) {
LAB_008d3b39:
    iVar1 = FUN_008da99a();
    if (-1 < iVar1) {
      iVar1 = FUN_008d7bd4();
      if (-1 < iVar1) {
        iVar1 = FUN_008e5f75();
        if (-1 < iVar1) {
          FUN_008dfffb();
          FUN_008db73c();
          goto LAB_008d3b0f;
        }
      }
    }
  }
  FUN_008d5ab0();
  FUN_008d2790(iVar1,0);
LAB_008d3b0f:
  FUN_0044fc25();
  FUN_0045228a();
  return;
}

