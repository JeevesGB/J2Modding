// FUN_007703b1 at 007703b1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007703b1(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00770366();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2,param_3);
  }
  return;
}

