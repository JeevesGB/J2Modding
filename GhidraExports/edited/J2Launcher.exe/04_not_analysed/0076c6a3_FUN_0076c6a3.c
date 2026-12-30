// FUN_0076c6a3 at 0076c6a3

undefined * FUN_0076c6a3(int param_1)

{
  undefined *puVar1;
  
  if (param_1 < 0) {
    return (undefined *)0x0;
  }
  if (param_1 < 8) {
    return &DAT_00b28e48 + param_1 * 0x1c;
  }
  puVar1 = (undefined *)FUN_00765e8b(DAT_00a2f79c,param_1 + -8);
  return puVar1;
}

