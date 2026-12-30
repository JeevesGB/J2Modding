// FUN_0053a270 at 0053a270

undefined4 FUN_0053a270(void)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  int unaff_ESI;
  uint unaff_EDI;
  
  uVar1 = (ulonglong)unaff_EDI % (ulonglong)*(uint *)(unaff_ESI + 0x58);
  iVar3 = (int)uVar1;
  puVar2 = (uint *)(iVar3 * 0x2c + *(int *)(unaff_ESI + 0x54));
  if (unaff_EDI != *puVar2) {
    return 7;
  }
  if (iVar3 == 0) {
    return 6;
  }
  if (puVar2[2] == 0) {
    return 1;
  }
  *(uint *)(unaff_ESI + 100) = *(uint *)(unaff_ESI + 100) & ~(1 << ((byte)uVar1 & 0x1f));
  if (puVar2[7] != 5) {
    (**(code **)(*(int *)puVar2[2] + 0x68))(puVar2[3]);
  }
  return 0;
}

