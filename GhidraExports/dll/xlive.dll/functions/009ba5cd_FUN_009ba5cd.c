// FUN_009ba5cd at 009ba5cd

void __fastcall FUN_009ba5cd(int param_1)

{
  if ((*(byte *)(param_1 + 0x42) & 1) == 0) {
    *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 1;
    FUN_009b8476(param_1);
  }
  return;
}

