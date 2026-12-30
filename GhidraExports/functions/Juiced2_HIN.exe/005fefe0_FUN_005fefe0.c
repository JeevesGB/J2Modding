// FUN_005fefe0 at 005fefe0

void FUN_005fefe0(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  int *unaff_EBP;
  int unaff_ESI;
  bool bVar5;
  
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x460) + 0x494 + param_1 * 0x1a4);
  *(int **)(unaff_ESI + 0x454) = piVar1 + 0x31;
  *(int **)(unaff_ESI + 0x458) = piVar1 + 5;
  piVar1[0x61] = *(int *)(unaff_ESI + 0x440) * 0x440 + unaff_ESI;
  piVar1[0x62] = unaff_ESI;
  if (*piVar1 != 0) {
    FUN_005ff1e0(*(int *)(unaff_ESI + 0x458),
                 (uint)((~DAT_007a0ccc & *(uint *)(*piVar1 + 0x28) & 0x8000) != 0));
    iVar4 = *(int *)(unaff_ESI + 0x440) * 0x440;
    if (*(int *)(iVar4 + 0x438 + unaff_ESI) != 0) {
      *(undefined4 *)(iVar4 + unaff_ESI + 0x43c) = 0;
    }
    if (DAT_007a0dc0 != 0) {
      FUN_004320d2();
    }
    if (*param_2 != 0) {
      FUN_0056f040(*param_2);
    }
    (**(code **)(**(int **)(*piVar1 + 0x20) + 0x6c))();
    if ((unaff_EBP != (int *)0x0) &&
       (uVar2 = InterlockedDecrement(unaff_EBP + 1), (uVar2 & 0x3fff) == 0)) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*unaff_EBP + 0xc))();
      }
      FUN_0056f130();
    }
    iVar4 = DAT_007a0db8;
    iVar3 = *(int *)(unaff_ESI + 0x440) * 0x440;
    if ((*(int *)(iVar3 + 0x14 + unaff_ESI) != 0) && (DAT_007a0db8 != 0)) {
      FUN_00600d00(iVar3);
      iVar3 = extraout_ECX;
    }
    if ((*(int *)(*(int *)(unaff_ESI + 0x440) * 0x440 + 0x18 + unaff_ESI) != 0) && (iVar4 != 0)) {
      FUN_00600d00(iVar3);
    }
    if (*(int *)(*(int *)(unaff_ESI + 0x440) * 0x440 + 0x1c + unaff_ESI) != 0) {
      FUN_00600d50();
    }
    bVar5 = DAT_007a0dc0 != 0;
    *(undefined4 *)(unaff_ESI + 0x454) = 0;
    if (bVar5) {
      FUN_004320d2();
    }
    *(undefined4 *)(unaff_ESI + 0x440) = 0;
    piVar1[100] = 1;
    piVar1[0x66] = 1;
    piVar1[0x68] = 1;
  }
  return;
}

