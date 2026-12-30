// FUN_00771b6d at 00771b6d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00771b6d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00765e7c(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00765e8b(param_2,local_8);
      FUN_0076ad79(param_3,s___sPolicy__00c84ee0,param_4,&DAT_00c600fd);
      FUN_0076bc33(param_3,*puVar2);
      FUN_00761e8a(param_3,&DAT_00c66cb8);
      if (puVar2[1] != 0) {
        FUN_00771878(param_3,puVar2[1]);
      }
      local_8 = local_8 + 1;
      iVar1 = FUN_00765e7c(param_2);
    } while (local_8 < iVar1);
  }
  return 1;
}

