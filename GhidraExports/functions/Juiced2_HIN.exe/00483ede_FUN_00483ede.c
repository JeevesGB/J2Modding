// FUN_00483ede at 00483ede

void FUN_00483ede(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  float fVar4;
  
  uVar3 = *(uint *)(unaff_ESI + 0x24);
  if (uVar3 == 1) {
    uVar3 = 0;
  }
  else if (1 < uVar3) {
    uVar3 = uVar3 - 1;
  }
  piVar1 = *(int **)(unaff_ESI + 0x84);
  piVar2 = *(int **)(unaff_ESI + 0xa0);
  if (*(int *)(*(int *)(unaff_ESI + 4) + 100) == 0) {
    *(undefined4 *)(unaff_ESI + 0x184) = *(undefined4 *)(unaff_ESI + 0x180);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0048403e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x14))();
      return;
    }
  }
  else if (*(int *)(*(int *)(unaff_ESI + 4) + 0x60) == 0) {
    fVar4 = *(float *)(unaff_ESI + 300) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)(unaff_ESI + 300) = fVar4;
    if (((fVar4 <= 0.0) && (piVar2 != (int *)0x0)) && (*(int *)(unaff_ESI + 0xa8 + uVar3 * 8) != -1)
       ) {
      (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(unaff_ESI + 0x23c));
      (**(code **)(*piVar2 + 0x30))(*(float *)(unaff_ESI + 0x238) * *(float *)(unaff_ESI + 0x188));
      (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(unaff_ESI + 0x240));
      (**(code **)(*piVar2 + 0x18))
                (*(undefined4 *)(unaff_ESI + 0xa4 + uVar3 * 8),
                 *(undefined4 *)(unaff_ESI + 0xa8 + uVar3 * 8));
                    /* WARNING: Could not recover jumptable at 0x00484015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x10))();
      return;
    }
  }
  else if ((piVar1 != (int *)0x0) && (*(int *)(unaff_ESI + 0x8c + uVar3 * 8) != -1)) {
    (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(unaff_ESI + 0x23c));
    (**(code **)(*piVar1 + 0x30))(*(float *)(unaff_ESI + 0x234) * *(float *)(unaff_ESI + 0x188));
    (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(unaff_ESI + 0x240));
    (**(code **)(*piVar1 + 0x18))
              (*(undefined4 *)(unaff_ESI + 0x88 + uVar3 * 8),
               *(undefined4 *)(unaff_ESI + 0x8c + uVar3 * 8));
    (**(code **)(*piVar1 + 0x10))();
    *(undefined4 *)(unaff_ESI + 300) = *(undefined4 *)(unaff_ESI + 0x2dc);
  }
  return;
}

