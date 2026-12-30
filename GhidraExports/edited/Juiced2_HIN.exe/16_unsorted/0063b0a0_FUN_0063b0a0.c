// FUN_0063b0a0 at 0063b0a0

void __fastcall FUN_0063b0a0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  
  uVar4 = (*unaff_ESI - unaff_ESI[1] >> 2) + param_2;
  if (uVar4 < 0x20) {
    *unaff_ESI = *unaff_ESI + param_2 * 4;
    return;
  }
  if ((int)uVar4 < 1) {
    iVar3 = ((int)(uVar4 + 1 + ((int)(uVar4 + 1) >> 0x1f & 0x1fU)) >> 5) + -1;
  }
  else {
    iVar3 = (int)(uVar4 + ((int)uVar4 >> 0x1f & 0x1fU)) >> 5;
  }
  piVar1 = (int *)(unaff_ESI[3] + iVar3 * 4);
  unaff_ESI[3] = (int)piVar1;
  iVar2 = *piVar1;
  unaff_ESI[1] = iVar2;
  unaff_ESI[2] = iVar2 + 0x80;
  *unaff_ESI = unaff_ESI[1] + (uVar4 + iVar3 * -0x20) * 4;
  return;
}

