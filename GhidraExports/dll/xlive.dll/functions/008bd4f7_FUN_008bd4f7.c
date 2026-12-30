// FUN_008bd4f7 at 008bd4f7

void __fastcall FUN_008bd4f7(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  iVar1 = FUN_0053bf9c(0);
  if ((iVar1 == 2) || (iVar1 == 1)) {
    *(undefined4 *)(param_1 + 0x26c) = 1;
    *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + 1;
  }
  return;
}

