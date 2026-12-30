// FUN_004c87c2 at 004c87c2

void FUN_004c87c2(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  bVar1 = FUN_004c6e86();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_004c5d4e();
    if (iVar2 == 1) {
      DAT_007a9468 = 120.0;
    }
    else if ((DAT_0079880c == 0) && (*(int *)(DAT_007992a8 + 0x24) == 2)) {
      DAT_007a9468 = 120.0;
    }
    else {
      iVar2 = (int)DAT_007a9468;
      DAT_007a9468 = DAT_007a9468 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
      if (DAT_007a9468 < 0.0) {
        DAT_007a9468 = 0.0;
      }
      if ((int)DAT_007a9468 != iVar2) {
        FUN_004c4632();
      }
    }
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

