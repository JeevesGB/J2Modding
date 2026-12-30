// FUN_00677e50 at 00677e50

void FUN_00677e50(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  
  iVar4 = 0;
  if (0 < unaff_ESI[2]) {
    iVar3 = 0;
    puVar1 = (undefined4 *)(in_EAX + 0x28);
    do {
      iVar2 = *unaff_ESI + iVar3;
      puVar1[-10] = *(undefined4 *)(*unaff_ESI + iVar3);
      iVar4 = iVar4 + 1;
      puVar1[-9] = *(undefined4 *)(iVar2 + 4);
      puVar1[-8] = *(undefined4 *)(iVar2 + 8);
      iVar2 = unaff_ESI[1] + iVar3;
      puVar1[-2] = *(undefined4 *)(unaff_ESI[1] + iVar3);
      iVar3 = iVar3 + 0xc;
      puVar1[-1] = *(undefined4 *)(iVar2 + 4);
      *puVar1 = *(undefined4 *)(iVar2 + 8);
      puVar1 = puVar1 + 0x11;
    } while (iVar4 < unaff_ESI[2]);
  }
  return;
}

