// FUN_005d5260 at 005d5260

uint FUN_005d5260(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_EDI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar4 = puVar3;
  }
  FUN_005dde40(param_1);
  if ((puVar4[3] == 0) &&
     (uVar5 = 0, *(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc) >> 2 != 0)) {
    piVar2 = *(int **)(unaff_EDI + 0xc);
    do {
      if (*(int *)(*piVar2 + 0xc) == 0) {
        if (puVar4[1] != 0) {
          FUN_0056e3b0(puVar4[1]);
        }
        FUN_0056e3b0((int)puVar4);
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar5 < (uint)(*(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc) >> 2));
  }
  iVar1 = *(int *)(unaff_EDI + 0x14);
  if (*(int *)(unaff_EDI + 0x10) == *(int *)(unaff_EDI + 0xc) + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  puVar3 = *(undefined4 **)(unaff_EDI + 0x10);
  *(undefined4 **)(unaff_EDI + 0x10) = puVar3 + 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar4;
  }
  return (*(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc) >> 2) - 1;
}

