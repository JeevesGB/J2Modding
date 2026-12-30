// FUN_00778b6c at 00778b6c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00778b6c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [7];
  undefined4 uStack_8;
  
  uStack_8 = 0x778b77;
  puVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_24[1] = param_1;
  local_24[0] = 5;
  if (*(code **)(*param_3 + 8) != (code *)0x0) {
    iVar1 = (**(code **)(*param_3 + 8))(param_3,local_24);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  return 0;
}

