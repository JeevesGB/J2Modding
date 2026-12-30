// FUN_0076b317 at 0076b317

undefined4 FUN_0076b317(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBP;
  
  iVar4 = in_EAX / 0x20;
  piVar2 = *(int **)(unaff_EBP + 8);
  iVar3 = piVar2[1];
  *(int *)(unaff_EBP + 0xc) = in_EAX % 0x20;
  if (iVar3 <= iVar4) {
    iVar3 = iVar4 + 1;
    piVar5 = piVar2;
    if (piVar2[2] < iVar3) {
      piVar5 = (int *)FUN_0076afcd(piVar2,iVar3);
    }
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    for (iVar6 = piVar2[1]; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      *(undefined4 *)(*piVar2 + iVar6 * 4) = 0;
    }
    piVar2[1] = iVar3;
  }
  puVar1 = (uint *)(*piVar2 + iVar4 * 4);
  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(unaff_EBP + 0xc) & 0x1f);
  return 1;
}

