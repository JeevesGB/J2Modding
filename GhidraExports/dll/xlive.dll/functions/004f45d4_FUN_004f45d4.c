// FUN_004f45d4 at 004f45d4

void __fastcall FUN_004f45d4(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x40); *(int *)(iVar1 + 0x14) == 0; iVar1 = iVar1 + 0x28) {
  }
  FUN_004f40be(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x58) * 0x28,
               ((*(int *)(iVar1 + 0x14) + *(int *)(param_1 + 0x18)) - *(int *)(param_1 + 0x40)) +
               *(int *)(param_1 + 0x58) * -0x28);
  return;
}

