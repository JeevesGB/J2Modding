// FUN_004c6cc2 at 004c6cc2

void FUN_004c6cc2(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if (DAT_00798a44 == 0) {
    uVar1 = FUN_004010f2();
    uVar2 = FUN_004010f2();
    DAT_007988f0 = uVar2 + 0x14 + uVar1 * 0x10000;
  }
  else {
    DAT_007988f0 = FUN_004c68d7();
  }
  if ((DAT_007a0a00 != 0) || (uVar1 = DAT_007988f0, DAT_007a09f8 != 0)) {
    uVar1 = 0;
  }
  iVar3 = FUN_004c974e();
  FUN_004c9352(iVar3,uVar1);
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

