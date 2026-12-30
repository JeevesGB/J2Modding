// FUN_00934b9b at 00934b9b

undefined4 FUN_00934b9b(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EDI;
  
  puVar4 = *(undefined4 **)(unaff_EDI + 0x28);
  puVar1 = *(undefined4 **)(unaff_EDI + 0x20);
  if (puVar4 != puVar1) {
    puVar3 = puVar1;
    if (*(short *)(unaff_EDI + 0x2c) < 0) {
      for (; puVar3 = puVar3 + -1, puVar4 < puVar3; puVar4 = puVar4 + 1) {
        uVar2 = *puVar4;
        *puVar4 = *puVar3;
        *puVar3 = uVar2;
      }
    }
    if (*(int *)(unaff_EDI + 0xa4) == 0) {
      puVar4 = (undefined4 *)FUN_009348b3(0x1c);
      *(undefined4 **)(unaff_EDI + 0xa4) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return 0xfffffff8;
      }
      *puVar4 = 0;
    }
    *(undefined4 *)(unaff_EDI + 0xa4) = **(undefined4 **)(unaff_EDI + 0xa4);
    piVar5 = (int *)FUN_0093492f(puVar1,(int)*(short *)(unaff_EDI + 0x2c));
    piVar6 = *(int **)(unaff_EDI + 0xa0);
    while (*(short *)(piVar5[3] + 2) < *(short *)(piVar6[3] + 2)) {
      piVar6 = (int *)piVar6[1];
    }
    while (*(short *)(*(int *)(*piVar6 + 0xc) + 2) < *(short *)(piVar5[3] + 2)) {
      piVar6 = (int *)*piVar6;
    }
    *piVar5 = *piVar6;
    piVar5[1] = (int)piVar6;
    *(int **)(*piVar6 + 4) = piVar5;
    *piVar6 = (int)piVar5;
    *(int **)(unaff_EDI + 0xa0) = piVar5;
    *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_EDI + 0x20);
  }
  return 0;
}

