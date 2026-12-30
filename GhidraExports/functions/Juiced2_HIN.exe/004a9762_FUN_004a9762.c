// FUN_004a9762 at 004a9762

void FUN_004a9762(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x30);
  iVar2 = FUN_004a94f1(iVar1);
  if ((iVar2 != 0) && (iVar2 = FUN_004a94f1(param_2), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_004a951f(param_2);
    piVar4 = (int *)FUN_004a951f(iVar1);
    *piVar4 = param_2;
    *puVar3 = *(undefined4 *)(unaff_ESI + 0x30);
    return;
  }
  iVar2 = FUN_004a94f1(iVar1);
  if ((iVar2 != 0) && (iVar2 = FUN_004a94f1(param_2), iVar2 == 0)) {
    piVar4 = (int *)FUN_004a951f(iVar1);
    *piVar4 = param_2;
    FUN_00433834(0);
    FUN_00433834(1);
    FUN_00418ad5(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x70) + 0x24 + param_2 * 0x4c) + 0x10));
    *(undefined4 *)(*(int *)(unaff_ESI + 0x30) * 0x4c + 0x1c + *(int *)(unaff_ESI + 0x60)) = 0;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x60) + 0x1c + param_2 * 0x4c) = 1;
    return;
  }
  iVar2 = FUN_004a94f1(iVar1);
  if ((iVar2 == 0) && (iVar2 = FUN_004a94f1(param_2), iVar2 != 0)) {
    piVar4 = (int *)FUN_004a951f(param_2);
    *piVar4 = iVar1;
    FUN_00433834(0);
    FUN_00433834(1);
    FUN_00418ad5(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x30) * 0x4c + 0x24 +
                                  *(int *)(unaff_ESI + 0x70)) + 0x10));
    *(undefined4 *)(*(int *)(unaff_ESI + 0x60) + 0x1c + param_2 * 0x4c) = 0;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x30) * 0x4c + 0x1c + *(int *)(unaff_ESI + 0x60)) = 1;
  }
  return;
}

