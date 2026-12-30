// FUN_008fe47c at 008fe47c

int __fastcall FUN_008fe47c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ((uint)param_1[2] >> 0x13 & 0x3c) + 0x14 + *param_1;
  if (((byte)param_1[2] & 7) < 4) {
    iVar1 = FUN_008ef1ad();
    if (iVar1 == 0) {
      iVar1 = FUN_008f5f6d();
      if (iVar1 != 0) {
        iVar2 = iVar2 + 0x14;
      }
    }
    else {
      iVar2 = iVar2 + 8;
    }
  }
  else {
    iVar2 = iVar2 + 0xc;
  }
  return iVar2;
}

