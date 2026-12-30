// ___updatetlocinfo_lk at 005dcdc8

/* Library Function - Single Match
    ___updatetlocinfo_lk
   
   Library: Visual Studio 2003 Release */

undefined4 ___updatetlocinfo_lk(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = FUN_005db121();
  piVar1 = *(int **)(iVar3 + 100);
  if (piVar1 != (int *)PTR_DAT_00ae99b4) {
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[0xb];
      *piVar1 = *piVar1 + -1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      piVar2 = (int *)piVar1[0xd];
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      piVar2 = (int *)piVar1[0xc];
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      piVar2 = (int *)piVar1[0x10];
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      *(int *)(piVar1[0x13] + 0xb4) = *(int *)(piVar1[0x13] + 0xb4) + -1;
    }
    *(undefined **)(iVar3 + 100) = PTR_DAT_00ae99b4;
    *(int *)PTR_DAT_00ae99b4 = *(int *)PTR_DAT_00ae99b4 + 1;
    if (*(int *)(PTR_DAT_00ae99b4 + 0x2c) != 0) {
      **(int **)(PTR_DAT_00ae99b4 + 0x2c) = **(int **)(PTR_DAT_00ae99b4 + 0x2c) + 1;
    }
    if (*(int *)(PTR_DAT_00ae99b4 + 0x34) != 0) {
      **(int **)(PTR_DAT_00ae99b4 + 0x34) = **(int **)(PTR_DAT_00ae99b4 + 0x34) + 1;
    }
    if (*(int *)(PTR_DAT_00ae99b4 + 0x30) != 0) {
      **(int **)(PTR_DAT_00ae99b4 + 0x30) = **(int **)(PTR_DAT_00ae99b4 + 0x30) + 1;
    }
    if (*(int *)(PTR_DAT_00ae99b4 + 0x40) != 0) {
      **(int **)(PTR_DAT_00ae99b4 + 0x40) = **(int **)(PTR_DAT_00ae99b4 + 0x40) + 1;
    }
    *(int *)(*(int *)(PTR_DAT_00ae99b4 + 0x4c) + 0xb4) =
         *(int *)(*(int *)(PTR_DAT_00ae99b4 + 0x4c) + 0xb4) + 1;
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != &DAT_00ae9960)) {
      ___freetlocinfo(piVar1);
    }
  }
  return *(undefined4 *)(iVar3 + 100);
}

