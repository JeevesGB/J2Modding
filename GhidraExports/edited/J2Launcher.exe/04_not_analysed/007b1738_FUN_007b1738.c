// FUN_007b1738 at 007b1738

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007b1738(char *param_1)

{
  float10 fVar1;
  
  if (*param_1 != '\x01') {
    return (float10)_DAT_00c8a6e8;
  }
  fVar1 = (float10)FUN_007b15d5(param_1);
  return fVar1;
}

