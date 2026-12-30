// FUN_005f6620 at 005f6620

/* WARNING: Removing unreachable block (ram,0x005f6655) */

undefined4 FUN_005f6620(void)

{
  float fVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  fVar1 = DAT_00769624;
  uVar2 = (**(code **)(*DAT_007d5ee0 + 0x24))();
  if ((CONCAT44(DAT_007d5ef4,DAT_007d5ef0) < uVar2) &&
     (-(float10)(longlong)
                (((ulonglong)
                  (((int)(uVar2 >> 0x20) - DAT_007d5ef4) - (uint)((uint)uVar2 < DAT_007d5ef0)) &
                 0x80000000) << 0x20) +
      (float10)(uVar2 - CONCAT44(DAT_007d5ef4,DAT_007d5ef0) & 0x7fffffffffffffff) <
      (-(float10)(longlong)(((ulonglong)DAT_007d5eec & 0x80000000) << 0x20) +
      (float10)(CONCAT44(DAT_007d5eec,DAT_007d5ee8) & 0x7fffffffffffffff)) * (float10)fVar1)) {
    return 0;
  }
  uVar3 = (**(code **)(*DAT_007d5ee0 + 0x24))();
  DAT_007d5ef0 = (int)uVar3;
  DAT_007d5ef4 = (int)((ulonglong)uVar3 >> 0x20);
  return 1;
}

