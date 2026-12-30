// FUN_0046e1e6 at 0046e1e6

void FUN_0046e1e6(int param_1,int param_2,undefined4 param_3,float param_4,float param_5,
                 float param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint extraout_EDX;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *(int *)(param_1 + 0xc0) = param_2;
  FUN_0042a213();
  *(float *)(param_1 + 0x1c8) = param_6 - 4.0;
  *(float *)(param_1 + 0x1ac) = param_5;
  *(float *)(param_1 + 0x124) = param_4 / (*(float *)(param_1 + 0x1b4) * 20.0);
  fVar5 = param_6 / (*(float *)(param_1 + 0x1b8) * 0.7874);
  *(float *)(param_1 + 0x128) = fVar5;
  *(float *)(param_1 + 300) = fVar5;
  *(float *)(param_1 + 0x1a8) =
       (param_4 * param_5 * 0.1 - (*(float *)(param_1 + 0x1bc) - *(float *)(param_1 + 0x1b8))) /
       fVar5;
  puVar3 = (undefined4 *)FUN_006548a0();
  uVar2 = DAT_0078bad4;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(param_1 + 0xe0);
    puVar3[1] = uVar2;
    puVar3[2] = *(undefined4 *)(param_1 + 0xe8);
    puVar3[5] = 0xbf800000;
  }
  uVar1 = *(uint *)(param_1 + 0xcc);
  if (uVar1 < 4) {
    piVar4 = (int *)(*(int *)(param_2 + 0x1a8) + 0x1008 + uVar1 * 4);
  }
  else {
    piVar4 = &DAT_007bd968;
  }
  fVar6 = 100.0;
  fVar5 = *(float *)(*(int *)(*piVar4 + 8) + 0x48) * 100.0;
  *(float *)(param_1 + 0x1c0) = fVar5;
  if (uVar1 < 4) {
    piVar4 = (int *)(*(int *)(param_2 + 0x1a8) + 0x1008 + uVar1 * 4);
  }
  else {
    piVar4 = &DAT_007bd968;
  }
  FUN_00662980(*piVar4);
  fVar5 = fVar5 * -100.0;
  fVar7 = 0.0;
  *(float *)(param_1 + 0x110) = fVar5;
  if (*(int *)(param_1 + 0x198) != 0) {
    fVar7 = 5.0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    if (extraout_EDX < 4) {
      piVar4 = (int *)(*(int *)(param_2 + 0x1a8) + 0x1008 + extraout_EDX * 4);
    }
    else {
      piVar4 = &DAT_007bd968;
    }
    FUN_00662980(*piVar4);
    puVar3[8] = (fVar5 * fVar6 + (*(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0xe4)) +
                (float)puVar3[1]) - fVar7;
  }
  FUN_0042a213();
  FUN_0056f0d0();
  return;
}

