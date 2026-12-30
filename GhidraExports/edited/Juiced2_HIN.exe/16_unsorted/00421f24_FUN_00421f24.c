// FUN_00421f24 at 00421f24

void FUN_00421f24(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  
  iVar3 = *(int *)(param_2 + 0x1a8);
  uVar5 = *(undefined4 *)(iVar3 + 0xe34);
  uVar1 = *(undefined4 *)(iVar3 + 0xe38);
  uVar2 = *(undefined4 *)(iVar3 + 0xe3c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar3 + 0xe30);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  iVar3 = *(int *)(param_2 + 0x1a8);
  uVar5 = *(undefined4 *)(iVar3 + 0xe24);
  uVar1 = *(undefined4 *)(iVar3 + 0xe28);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0xe20);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar7 = 0;
  uVar6 = 0x1008;
  do {
    if (uVar7 < 4) {
      piVar4 = (int *)(*(int *)(param_2 + 0x1a8) + uVar6);
    }
    else {
      piVar4 = &DAT_007bd968;
    }
    uVar6 = uVar6 + 4;
    *(undefined4 *)(param_1 + -0xfe4 + uVar6) = *(undefined4 *)(*piVar4 + 0x14);
    uVar7 = uVar7 + 1;
  } while (uVar6 < 0x1018);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x10a0);
  *(float *)(param_1 + 0x4c) = *(float *)(*(int *)(param_2 + 0x1a8) + 0x1090) * 9.549296;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x1080);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x1088);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x108c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 100);
  *(int *)(param_1 + 0x44) = (*(int *)(*(int *)(param_2 + 0x1a8) + 0x10e4) << 0xe) >> 0x1c;
  if (*(int *)(param_2 + 0x298) != 0) {
    iVar3 = (**(code **)(**(int **)(param_2 + 0x298) + 0x5c))();
    if (iVar3 != 0) {
      uVar5 = 1;
      goto LAB_00422064;
    }
  }
  uVar5 = 0;
LAB_00422064:
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  if (*(int *)(param_2 + 0x27c) == 0) {
    *(undefined4 *)(param_1 + 0x58) = 0x3f000000;
  }
  else {
    fVar8 = (float10)(**(code **)(**(int **)(param_2 + 0x27c) + 0x38))();
    *(float *)(param_1 + 0x58) = (float)fVar8;
  }
  return;
}

