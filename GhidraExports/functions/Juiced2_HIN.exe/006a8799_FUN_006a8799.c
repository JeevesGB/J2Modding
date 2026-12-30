// FUN_006a8799 at 006a8799

undefined4 FUN_006a8799(void)

{
  undefined4 uVar1;
  
  if (DAT_00796ba0 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_006aafc2();
  FUN_006aacd7();
  uVar1 = FUN_006abd8b();
  if (DAT_00796ba4 != (undefined4 *)0x0) {
    (**(code **)*DAT_00796ba4)(1);
    DAT_00796ba4 = (undefined4 *)0x0;
  }
  if (DAT_00796ba0 != (undefined4 *)0x0) {
    (**(code **)*DAT_00796ba0)(1);
    DAT_00796ba0 = (undefined4 *)0x0;
  }
  return uVar1;
}

