// FUN_006048b0 at 006048b0

undefined4 FUN_006048b0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  float fVar5;
  
  iVar1 = *unaff_ESI;
  if ((iVar1 == 0) || (unaff_ESI != *(int **)(iVar1 + 4))) {
    fVar5 = -2.0;
  }
  else if (*(int **)(iVar1 + 0x10) == unaff_ESI) {
    fVar5 = *(float *)(iVar1 + 8);
  }
  else {
    fVar5 = -1.0;
  }
  if ((iVar1 == 0) || (fVar5 == -2.0)) {
    puVar4 = FUN_00604950();
    *unaff_ESI = (int)puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    puVar4[1] = unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 0x14) = 0;
  }
  else if (0.0 <= fVar5) {
    unaff_ESI[1] = (int)fVar5;
  }
  piVar2 = (int *)*unaff_ESI;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if ((((int *)piVar2[1] == unaff_ESI) && (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0)) &&
     (piVar2[5] == 0)) {
    (**(code **)(*piVar3 + 0x18))(piVar3,2);
    piVar2[6] = 6;
    piVar2[5] = 1;
  }
  return 1;
}

