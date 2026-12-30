// FUN_00912e61 at 00912e61

void __fastcall FUN_00912e61(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    FUN_009121dd(*(int *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

