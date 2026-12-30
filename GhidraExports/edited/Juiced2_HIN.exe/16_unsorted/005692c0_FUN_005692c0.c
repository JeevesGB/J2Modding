// FUN_005692c0 at 005692c0

void __fastcall FUN_005692c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_3 + 0x80) == 0) {
    *(undefined4 *)(param_3 + 0x24) = *param_2;
    *(undefined4 *)(param_3 + 0x28) = param_2[1];
    *(undefined4 *)(param_3 + 0x2c) = *param_1;
    *(undefined4 *)(param_3 + 0x30) = param_1[1];
  }
  else {
    *(undefined4 *)(param_3 + 0x34) = *param_2;
    *(undefined4 *)(param_3 + 0x38) = param_2[1];
    *(undefined4 *)(param_3 + 0x3c) = *param_1;
    *(undefined4 *)(param_3 + 0x40) = param_1[1];
  }
  fVar2 = *(float *)(param_3 + 0x2c);
  if (fVar2 < *(float *)(param_3 + 0x24)) {
    *(float *)(param_3 + 0x24) = fVar2;
  }
  fVar3 = *(float *)(param_3 + 0x30);
  if (fVar3 < *(float *)(param_3 + 0x28)) {
    *(float *)(param_3 + 0x28) = fVar3;
  }
  if (fVar2 < *(float *)(param_3 + 0x24)) {
    *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x24);
  }
  if (fVar3 < *(float *)(param_3 + 0x28)) {
    *(float *)(param_3 + 0x30) = *(float *)(param_3 + 0x28);
  }
  uVar4 = DAT_007698c0;
  uVar5 = (uint)(*(uint *)(param_3 + 0x70) < *(uint *)(param_3 + 0x74));
  if (*(uint *)(param_3 + 0x70 + uVar5 * 4) < DAT_007698c0) {
    uVar5 = 1 - uVar5;
    *(uint *)(param_3 + 0x70 + uVar5 * 4) = DAT_007698c0;
  }
  piVar1 = (int *)(param_3 + 0x68 + uVar5 * 4);
  if (piVar1 != &param_3) {
    *piVar1 = 0;
  }
  if ((*(float *)(param_3 + 0x24) <= 0.0) && (*(float *)(param_3 + 0x28) <= 0.0)) {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_3 + 0x30);
    uVar5 = (uint)(*(uint *)(param_3 + 0x70) < *(uint *)(param_3 + 0x74));
    if (*(uint *)(param_3 + 0x70 + uVar5 * 4) < uVar4) {
      uVar5 = 1 - uVar5;
      *(uint *)(param_3 + 0x70 + uVar5 * 4) = uVar4;
    }
    piVar1 = (int *)(param_3 + 0x68 + uVar5 * 4);
    if (piVar1 != &param_3) {
      *piVar1 = 1;
    }
  }
  return;
}

