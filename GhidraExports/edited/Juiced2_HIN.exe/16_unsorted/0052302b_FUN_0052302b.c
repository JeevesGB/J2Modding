// FUN_0052302b at 0052302b

void FUN_0052302b(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  
  bVar1 = *(byte *)(unaff_ESI + 4);
  if ((bVar1 != 0) &&
     (uVar2 = unaff_ESI[1], (*(byte *)(*(int *)(uVar2 + 0x130) + 4) & bVar1) == bVar1)) {
    uVar3 = unaff_ESI[3];
    if ((uint)unaff_ESI[2] < uVar3) {
      iVar4 = uVar3 - unaff_ESI[2];
    }
    else {
      iVar4 = (((int)(uVar3 - uVar2) / 5 + 0x3c) * 5 - unaff_ESI[2]) + uVar2;
    }
    if ((uint)(iVar4 / 5) < 0x28) {
      uVar5 = uVar3 + 5;
      unaff_ESI[3] = uVar5;
      if (uVar5 < uVar2 + 300) {
        if (uVar5 < uVar2) {
          uVar5 = uVar3 + 0x131;
        }
      }
      else {
        uVar5 = uVar3 - 0x127;
      }
      unaff_ESI[3] = uVar5;
    }
    else if (unaff_ESI[5] == 0) {
      FUN_00523919(*(int *)*unaff_ESI);
      unaff_ESI[5] = 1;
    }
  }
  return;
}

