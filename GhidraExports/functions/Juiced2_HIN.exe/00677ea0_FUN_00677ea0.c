// FUN_00677ea0 at 00677ea0

void FUN_00677ea0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar5 = 0;
  if (0 < unaff_ESI[2]) {
    iVar4 = 0;
    puVar1 = (undefined4 *)(in_EAX + 0x28);
    do {
      iVar2 = *unaff_ESI;
      *(undefined4 *)(iVar2 + iVar4) = puVar1[-10];
      iVar2 = iVar2 + iVar4;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar2 + 4) = puVar1[-9];
      *(undefined4 *)(iVar2 + 8) = puVar1[-8];
      puVar3 = (undefined4 *)(unaff_ESI[1] + iVar4);
      *puVar3 = puVar1[-2];
      iVar4 = iVar4 + 0xc;
      puVar3[1] = puVar1[-1];
      puVar3[2] = *puVar1;
      puVar1 = puVar1 + 0x11;
    } while (iVar5 < unaff_ESI[2]);
  }
  return;
}

