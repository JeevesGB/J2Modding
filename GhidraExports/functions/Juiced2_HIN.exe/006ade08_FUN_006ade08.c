// FUN_006ade08 at 006ade08

void __fastcall FUN_006ade08(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x68) + -1;
    *(int *)(param_1 + 0x68) = iVar1;
  }
  *(int *)(param_1 + 0x68) = iVar1;
  return;
}

