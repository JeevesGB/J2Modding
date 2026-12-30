// FUN_00570450 at 00570450

void FUN_00570450(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_007ac204;
  DAT_007ac204 = 1;
  while (DAT_007ac200 != 0) {
    Sleep(1);
  }
  DAT_007ac204 = uVar1;
  return;
}

