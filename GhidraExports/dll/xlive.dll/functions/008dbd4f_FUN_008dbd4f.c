// FUN_008dbd4f at 008dbd4f

int FUN_008dbd4f(ushort param_1,ushort param_2)

{
  int iVar1;
  
  if (param_2 < param_1) {
    iVar1 = 1;
  }
  else {
    iVar1 = -(uint)(param_1 < param_2);
  }
  return iVar1;
}

