// FUN_0090ba31 at 0090ba31

void __fastcall FUN_0090ba31(int param_1)

{
  int iVar1;
  
  while (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x18);
    FUN_005431b5(iVar1);
  }
  return;
}

