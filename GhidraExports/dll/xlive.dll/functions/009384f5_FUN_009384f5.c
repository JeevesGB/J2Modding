// FUN_009384f5 at 009384f5

undefined4 * FUN_009384f5(byte param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xff) {
    puVar1 = &DAT_00ab6308;
  }
  else {
    puVar1 = (undefined4 *)(&DAT_00ab630c + (uint)param_1 * 4);
  }
  return puVar1;
}

