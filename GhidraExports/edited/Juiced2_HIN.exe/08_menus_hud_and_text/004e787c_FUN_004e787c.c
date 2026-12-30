// FUN_004e787c at 004e787c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e787c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  
  FUN_004e7628();
  FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (DAT_0077f510 != 0) {
    FUN_0056e3b0(DAT_0077f510);
    DAT_0077f510 = 0;
  }
  _DAT_0077f520 = 1;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x48,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    DAT_0077f510 = 0;
  }
  else {
    FUN_0045eeec(puVar2);
    DAT_0077f510 = extraout_ECX;
  }
  FUN_004e9398();
  return;
}

