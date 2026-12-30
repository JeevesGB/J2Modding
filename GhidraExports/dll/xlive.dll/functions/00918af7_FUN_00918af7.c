// FUN_00918af7 at 00918af7

void __thiscall FUN_00918af7(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 8);
    *(int *)(param_1 + 0x18) = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}

