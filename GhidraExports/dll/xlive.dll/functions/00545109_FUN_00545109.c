// FUN_00545109 at 00545109

int FUN_00545109(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x10) == 0x40) || (*(int *)(param_1 + 0x10) == 2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (-(uint)(*(int *)(param_1 + 0x10) != 0) & 0x80000009) + 1;
  }
  return iVar1;
}

