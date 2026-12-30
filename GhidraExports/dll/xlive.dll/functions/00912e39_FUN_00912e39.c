// FUN_00912e39 at 00912e39

void __fastcall FUN_00912e39(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    FUN_009121dd(*(int *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

