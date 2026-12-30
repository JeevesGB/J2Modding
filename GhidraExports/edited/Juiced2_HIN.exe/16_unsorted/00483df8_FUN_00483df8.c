// FUN_00483df8 at 00483df8

void FUN_00483df8(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_ESI;
  
  if (*(int *)(*(int *)(unaff_ESI + 4) + 0x58) != 0) {
    fVar1 = *(float *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x1a8) + 0x10b0);
    if ((((param_1 != 0) || (*(float *)(unaff_ESI + 0x150) == 0.0)) &&
        (*(float *)(unaff_ESI + 0x2d4) <= fVar1 && fVar1 != *(float *)(unaff_ESI + 0x2d4))) &&
       (*(int *)(unaff_ESI + 0x124) != 0)) {
      piVar2 = *(int **)(unaff_ESI + 0x60);
      uVar5 = FUN_004010f2();
      iVar3 = *(int *)(unaff_ESI + 0x68 + (uVar5 & 3) * 8);
      uVar4 = *(undefined4 *)(unaff_ESI + 100 + (uVar5 & 3) * 8);
      if (iVar3 != -1) {
        (**(code **)(*piVar2 + 0x30))(*(float *)(unaff_ESI + 0x2d0) * *(float *)(unaff_ESI + 0x188))
        ;
        (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(unaff_ESI + 0x248));
        (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(unaff_ESI + 0x204));
        (**(code **)(*piVar2 + 0x18))(uVar4,iVar3);
        (**(code **)(*piVar2 + 0x10))();
        *(undefined4 *)(unaff_ESI + 0x124) = 0;
      }
    }
    if (0.2 < *(float *)(unaff_ESI + 0x150)) {
      *(undefined4 *)(unaff_ESI + 0x124) = 1;
    }
  }
  return;
}

