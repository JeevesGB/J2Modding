// FUN_009c0c1b at 009c0c1b

int __thiscall FUN_009c0c1b(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x20) != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  iVar1 = FUN_009c396c(&param_2);
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}

