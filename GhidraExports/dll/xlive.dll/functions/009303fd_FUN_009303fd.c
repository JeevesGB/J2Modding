// FUN_009303fd at 009303fd

int FUN_009303fd(void)

{
  int iVar1;
  int *in_stack_00000010;
  
  iVar1 = FUN_00936e15(0x14);
  *in_stack_00000010 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -8;
  }
  else {
    iVar1 = FUN_00930386();
    if (iVar1 < 0) {
      FUN_00936e40(*in_stack_00000010);
      *in_stack_00000010 = 0;
    }
  }
  return iVar1;
}

