// FUN_0093f431 at 0093f431

int FUN_0093f431(ushort *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar1 = iVar1 * 0x21 + (uint)*param_1;
  }
  return iVar1;
}

