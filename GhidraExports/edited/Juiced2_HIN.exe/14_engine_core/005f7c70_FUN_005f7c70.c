// FUN_005f7c70 at 005f7c70

void FUN_005f7c70(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == *unaff_ESI + iVar1 * 0x14) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005f8140(unaff_ESI,uVar3);
  }
  puVar2 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar2 + 5);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *in_EAX;
    FUN_005f80c0(puVar2 + 1,in_EAX + 1);
  }
  return;
}

