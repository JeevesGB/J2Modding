// FUN_0099d2fd at 0099d2fd

int FUN_0099d2fd(uint *param_1,uint *param_2)

{
  int iVar1;
  
  if (*param_1 == *param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (-(uint)(*param_1 < *param_2) & 0xfffffffe) + 1;
  }
  return iVar1;
}

