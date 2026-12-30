// FUN_008362e9 at 008362e9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_008362e9(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int unaff_ESI;
  int local_8;
  
  local_8 = 0;
  iVar2 = FUN_00765e7c(*(undefined4 *)(unaff_ESI + -0xc));
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_00765e8b(*(undefined4 *)(unaff_ESI + -0xc),local_8);
      if (piVar3[2] == 0) {
        puVar4 = (uint *)FUN_007713de(0,((uint *)*piVar3)[1],*(uint *)*piVar3 & 0x10);
        if (puVar4 == (uint *)0x0) {
          return 0;
        }
        uVar1 = *(uint *)(**(int **)(unaff_ESI + 8) + 8);
        *puVar4 = *puVar4 | 4;
        puVar4[2] = uVar1;
        iVar2 = FUN_00837002();
        if (iVar2 == 0) {
          FUN_007713a4(puVar4);
          return 0;
        }
      }
      local_8 = local_8 + 1;
      iVar2 = FUN_00765e7c(*(undefined4 *)(unaff_ESI + -0xc));
    } while (local_8 < iVar2);
  }
  if ((*(int *)(unaff_ESI + -8) != 0) && (iVar2 = FUN_00837002(), iVar2 == 0)) {
    return 0;
  }
  return 1;
}

