// FUN_0056b3d0 at 0056b3d0

undefined4 __fastcall FUN_0056b3d0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = 0;
  uVar3 = 1;
  if (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2 != 0) {
    piVar5 = *(int **)(param_1 + 0xec);
    do {
      if (((*piVar5 != 0) && (iVar2 = *(int *)(*piVar5 + 0x40), iVar2 != 0)) &&
         (pfVar1 = (float *)(iVar2 + 0x20), *pfVar1 <= 1.0 && *pfVar1 != 1.0)) {
        uVar3 = 0;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2));
  }
  return uVar3;
}

