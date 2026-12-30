// FUN_007635ad at 007635ad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_007635ad(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  
  if (param_1 < 1) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    _DAT_00b20d20 = 0;
    if (DAT_00a2f70c != (code *)0x0) {
      _DAT_00b20d24 = 0;
      (*DAT_00a2f70c)(0,param_1,param_2,param_3,0);
    }
    puVar1 = (undefined1 *)(*(code *)PTR_FUN_00b20d2c)(param_1,param_2,param_3);
    if (DAT_00a2f70c != (code *)0x0) {
      (*DAT_00a2f70c)(puVar1,param_1,param_2,param_3,1);
    }
    if ((puVar1 != (undefined1 *)0x0) && (0x800 < param_1)) {
      *puVar1 = DAT_00a2f794;
    }
  }
  return puVar1;
}

