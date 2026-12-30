// FUN_004c478e at 004c478e

void FUN_004c478e(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = DAT_00798810;
  if ((DAT_007a9548 != 0) && (uVar3 = 0, DAT_00798810 != 0)) {
    piVar4 = &DAT_00798814;
    do {
      piVar2 = FUN_004c418e(*piVar4);
      if (((piVar2 != DAT_007a92fc) && ((int *)piVar2[2] != (int *)0x0)) &&
         (*(int *)piVar2[2] == param_1)) {
        FUN_005857e0(uVar3 + 0x14);
        return;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 5;
    } while (uVar3 < uVar1);
  }
  return;
}

