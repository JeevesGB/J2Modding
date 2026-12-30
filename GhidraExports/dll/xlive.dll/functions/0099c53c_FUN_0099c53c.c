// FUN_0099c53c at 0099c53c

int __thiscall FUN_0099c53c(ushort *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < *param_1) {
    iVar1 = param_2 * 0x1c + *(int *)(param_1 + 2);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

