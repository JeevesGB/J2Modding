// FUN_00770bff at 00770bff

undefined * FUN_00770bff(int param_1)

{
  undefined *puVar1;
  
  if (param_1 < 0) {
    return (undefined *)0x0;
  }
  if (param_1 < 7) {
    return &DAT_00b28fc0 + param_1 * 0x18;
  }
  puVar1 = (undefined *)FUN_00765e8b(DAT_00a2f7b0,param_1 + -7);
  return puVar1;
}

