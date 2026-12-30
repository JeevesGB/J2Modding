// FUN_005f7c10 at 005f7c10

void FUN_005f7c10(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == *unaff_ESI + iVar1 * 0x18) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005f7f10(unaff_ESI,uVar3);
  }
  puVar2 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar2 + 6);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *in_EAX;
    puVar2[1] = in_EAX[1];
    FUN_005f7e80(puVar2 + 2,in_EAX + 2);
  }
  return;
}

