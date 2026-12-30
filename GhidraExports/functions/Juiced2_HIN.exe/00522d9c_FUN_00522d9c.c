// FUN_00522d9c at 00522d9c

uint * __fastcall FUN_00522d9c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *unaff_ESI;
  
  uVar2 = unaff_ESI[0x4c];
  if (unaff_ESI[0x4e] != 0) {
    uVar2 = ((int)(uVar2 - (int)unaff_ESI) / 5 + 0x3c) * 5 + (int)unaff_ESI;
  }
  puVar3 = (uint *)(param_1 * 5 + uVar2);
  puVar1 = (uint *)unaff_ESI[0x4b];
  if (puVar3 < puVar1) {
    puVar3 = puVar1;
  }
  if (unaff_ESI + 0x4b <= puVar3) {
    return puVar3 + -0x4b;
  }
  if (puVar3 < unaff_ESI) {
    puVar3 = puVar3 + 0x4b;
  }
  return puVar3;
}

