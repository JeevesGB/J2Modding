// FUN_005f5e60 at 005f5e60

void FUN_005f5e60(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_ESI;
  uint uVar3;
  bool bVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_005da930();
  FUN_005f4140();
  DAT_007a0e14 = 0;
  if (DAT_0079d8bc != 1) {
    DAT_0079d8bc = 1;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x23,1);
  }
  if (DAT_0079da60 != 0) {
    DAT_0079da60 = 0;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x8c,0);
  }
  if (DAT_0079d8f0 != 0) {
    DAT_0079d8f0 = 0;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x30,0);
  }
  if (DAT_0079d8c8 != 0) {
    DAT_0079d8c8 = 0;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x26,0);
  }
  if (DAT_0079d888 != 3) {
    DAT_0079d888 = 3;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x16,3);
  }
  if (DAT_0079d890 != 0x80) {
    DAT_0079d890 = 0x80;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x18,0x80);
  }
  if (DAT_0079d894 != 7) {
    DAT_0079d894 = 7;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x19,7);
  }
  if (DAT_0079d88c != 7) {
    DAT_0079d88c = 7;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x17,7);
  }
  if (DAT_0079d84c != 1) {
    DAT_0079d84c = 1;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,7,1);
  }
  if (DAT_0079d868 != 1) {
    DAT_0079d868 = 1;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0xe,1);
  }
  if (DAT_0079d898 != 1) {
    DAT_0079d898 = 1;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x1a,1);
  }
  if (DAT_0079d86c != 0) {
    DAT_0079d86c = 0;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0xf,0);
  }
  if (DAT_0079d89c != 0) {
    DAT_0079d89c = 0;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x1b,0);
  }
  if (DAT_0079dad0 != -1) {
    DAT_0079dad0 = -1;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0xa8,0xffffffff);
  }
  if (DAT_0079d87c != 2) {
    DAT_0079d87c = 2;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x13,2);
  }
  if (DAT_0079d880 != 2) {
    DAT_0079d880 = 2;
    piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x14,2);
  }
  uVar3 = 0;
  piVar2 = &DAT_0079e3c8;
  bVar4 = true;
  do {
    if (bVar4) {
      if ((&DAT_0079d7f0)[uVar3] != 0) {
        (&DAT_0079d7f0)[uVar3] = 0;
        goto LAB_005f6112;
      }
    }
    else {
LAB_005f6112:
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0x104))(piVar1,uVar3,0);
    }
    if (uVar3 < 0x10) {
      if (*piVar2 != 0) {
        *piVar2 = 0;
        goto LAB_005f6133;
      }
    }
    else {
LAB_005f6133:
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0x114))(piVar1,uVar3,4,0);
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 0xe;
    bVar4 = uVar3 < 0x10;
  } while ((int)uVar3 < 0x10);
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0x6f4) != 0) {
    piVar2 = &DAT_0079dbd8;
    do {
      if (uVar3 < 0x10) {
        if (*piVar2 != 0) {
          *piVar2 = 0;
          goto LAB_005f6170;
        }
      }
      else {
LAB_005f6170:
        piVar1 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
        (**(code **)(*piVar1 + 0x10c))(piVar1,uVar3,0x18,0);
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0x21;
    } while (uVar3 < *(uint *)(unaff_ESI + 0x6f4));
  }
  uStack_44 = 0x3f800000;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0x3f800000;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0x3f800000;
  piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
  (**(code **)(*piVar2 + 0xb0))(piVar2,0x100,&uStack_44);
  piVar2 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
  (**(code **)(*piVar2 + 0xb0))(piVar2,2,&stack0xffffffb0);
  return;
}

