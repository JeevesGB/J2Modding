// FUN_00422093 at 00422093

void FUN_00422093(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int extraout_ECX;
  uint uVar6;
  
  if (*(float *)(param_1 + 0x90) == 1.0) {
    FUN_005a77c0(0.7);
    FUN_0065ee80(*(int *)(param_2 + 0x1a8));
    FUN_0065eea0();
  }
  else {
    FUN_0065ee80(*(int *)(param_2 + 0x1a8));
    FUN_0065eea0();
  }
  uVar6 = 0;
  uVar5 = 0x1008;
  do {
    if (uVar6 < 4) {
      piVar4 = (int *)(*(int *)(param_2 + 0x1a8) + uVar5);
    }
    else {
      piVar4 = &DAT_007bd968;
    }
    puVar1 = (undefined4 *)(param_3 + -0xfe0 + uVar5);
    uVar5 = uVar5 + 4;
    *(undefined4 *)(*piVar4 + 0x14) = *puVar1;
    uVar6 = uVar6 + 1;
  } while (uVar5 < 0x1018);
  iVar3 = *(int *)(param_2 + 0x1a8);
  uVar2 = *(undefined4 *)(param_3 + 0x48);
  *(undefined4 *)(iVar3 + 0x109c) = uVar2;
  *(undefined4 *)(iVar3 + 0x10a0) = uVar2;
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x1090) = *(float *)(param_3 + 0x4c) * 0.10471976;
  *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x1080) = *(undefined4 *)(param_3 + 0x50);
  FUN_0045d6a0();
  FUN_00650490(*(void **)(param_3 + 0x44));
  *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x1088) = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(*(int *)(param_2 + 0x1a8) + 0x108c) = *(undefined4 *)(param_3 + 0x40);
  FUN_00650550();
  FUN_00650550();
  FUN_0045d8c6();
  *(undefined4 *)(param_2 + 0x2c0) = *(undefined4 *)(param_3 + 0x58);
  if ((*(int *)(param_1 + 0xf4) != 0) && (piVar4 = FUN_00414bc8(param_1), *piVar4 != 0)) {
    FUN_00414bc8(extraout_ECX);
    FUN_00418f85();
  }
  return;
}

