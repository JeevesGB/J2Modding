// FUN_00763d4e at 00763d4e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00763d4e(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_14 [3];
  undefined4 uStack_8;
  
  uStack_8 = 0x763d59;
  FUN_00764d44(param_1,0);
  puVar1 = *(undefined4 **)(param_1 + 8);
  uVar2 = FUN_0076c69d(0);
  FUN_00764c2b(puVar1[1],*puVar1,local_14,0,uVar2);
  return local_14[0];
}

