// FUN_009b80b4 at 009b80b4

void __fastcall FUN_009b80b4(int param_1)

{
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0x42) & 0x10) == 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0x1d8);
    *piVar1 = *piVar1 + 1;
    *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 0x10;
  }
  return;
}

