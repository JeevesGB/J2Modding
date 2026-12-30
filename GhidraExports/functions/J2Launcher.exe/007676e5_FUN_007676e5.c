// FUN_007676e5 at 007676e5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007676e5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &local_8;
  }
  local_20[0] = 0;
  iVar1 = FUN_00766ebd(param_1,param_2,param_3,param_4,0xffffffff,0,0,local_20);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  return uVar2;
}

