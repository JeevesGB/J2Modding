// FUN_0053f57c at 0053f57c

bool FUN_0053f57c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar2 = thunk_FUN_004e317b(param_1,4,0x40,&param_1), iVar2 != 0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
    }
    *puVar1 = param_2;
    iVar2 = thunk_FUN_004e317b(puVar1,4,param_1,&param_1);
    return iVar2 != 0;
  }
  return false;
}

