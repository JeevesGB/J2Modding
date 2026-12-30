// FUN_0046cb47 at 0046cb47

void __fastcall FUN_0046cb47(uint param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = *(int *)(param_1 * 0x24 + *(int *)(DAT_007a08e8 + 0x84) + 8) + -1;
  if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  puVar1 = (uint *)(unaff_EDI + 0x4c + unaff_ESI * 4);
  if (param_2 == -1) {
    *puVar1 = 0;
    return;
  }
  *puVar1 = (param_1 & 0x1f | param_2 << 5) << 2 | 1;
  return;
}

