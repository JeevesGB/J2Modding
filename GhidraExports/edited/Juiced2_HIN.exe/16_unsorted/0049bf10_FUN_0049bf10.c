// FUN_0049bf10 at 0049bf10

void __fastcall FUN_0049bf10(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar3;
  float fVar4;
  float fVar5;
  
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x14) == 0) || ((*(byte *)(param_1 + 4) & 2) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  fVar4 = 0.0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (bVar2) {
    FUN_00488e96(uVar1);
    iVar3 = extraout_EDX;
  }
  else {
    FUN_00488dfe();
    iVar3 = extraout_EDX_00;
  }
  fVar5 = -0.0 - *(float *)(iVar3 + 0x28);
  if ((fVar5 <= fVar4) && (fVar5 = fVar4, *(float *)(iVar3 + 0x24) < fVar4)) {
    fVar5 = *(float *)(iVar3 + 0x24);
  }
  *(float *)(iVar3 + 0x14) = fVar5;
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  return;
}

