// FUN_008f6185 at 008f6185

int __fastcall FUN_008f6185(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x78;
  if (*(short *)(param_1 + 0xba) != 0x10) {
    iVar1 = param_1 + 0x80;
  }
  return iVar1;
}

