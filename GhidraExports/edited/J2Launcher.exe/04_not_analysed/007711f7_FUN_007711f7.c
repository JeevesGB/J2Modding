// FUN_007711f7 at 007711f7

void FUN_007711f7(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_007711cf(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 1;
  }
  return;
}

