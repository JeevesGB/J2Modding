// FUN_009bfff7 at 009bfff7

int __fastcall FUN_009bfff7(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00543191(8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009c2cee();
  }
  *(int *)(param_1 + 4) = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}

