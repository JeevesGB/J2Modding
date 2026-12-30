// FUN_004c305e at 004c305e

void __fastcall FUN_004c305e(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  int extraout_EDX;
  int unaff_ESI;
  undefined4 uVar7;
  int iVar6;
  
  iVar6 = *(int *)(unaff_ESI + 0x1a8);
  uVar7 = *(undefined4 *)(iVar6 + 0xe28);
  uVar1 = *(undefined4 *)(iVar6 + 0xe20);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar6 + 0xe24);
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar7;
  iVar6 = *(int *)(unaff_ESI + 0x1a8);
  uVar7 = *(undefined4 *)(iVar6 + 0xe38);
  uVar1 = *(undefined4 *)(iVar6 + 0xe3c);
  uVar2 = *(undefined4 *)(iVar6 + 0xe30);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar6 + 0xe34);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 0x20) = uVar7;
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  iVar6 = *(int *)(unaff_ESI + 0x1a8);
  fVar3 = *(float *)(iVar6 + 0xe84);
  fVar4 = *(float *)(iVar6 + 0xe88);
  *(short *)(param_2 + 0x10) = (short)(int)(*(float *)(iVar6 + 0xe80) * 242.72223);
  *(short *)(param_2 + 0x12) = (short)(int)(fVar3 * 242.72223);
  *(short *)(param_2 + 0x14) = (short)(int)(fVar4 * 242.72223);
  iVar6 = *(int *)(unaff_ESI + 0x1a8);
  fVar3 = *(float *)(iVar6 + 0xe94);
  fVar4 = *(float *)(iVar6 + 0xe98);
  *(short *)(param_2 + 0x28) = (short)(int)(*(float *)(iVar6 + 0xe90) * 3276.75);
  *(short *)(param_2 + 0x2a) = (short)(int)(fVar3 * 3276.75);
  *(short *)(param_2 + 0x2c) = (short)(int)(fVar4 * 3276.75);
  *(short *)(param_2 + 0x2e) =
       (short)(int)(*(float *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1008) + 0x14) * 131.07);
  *(short *)(param_2 + 0x30) =
       (short)(int)(*(float *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x100c) + 0x14) * 131.07);
  *(short *)(param_2 + 0x32) =
       (short)(int)(*(float *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1010) + 0x14) * 131.07);
  *(short *)(param_2 + 0x34) =
       (short)(int)(*(float *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1014) + 0x14) * 131.07);
  *(short *)(param_2 + 0x3c) =
       (short)(int)(*(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1090) * 41.720875);
  *(char *)(param_2 + 0x36) = (char)(int)(*(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1080) * 127.0);
  *(char *)(param_2 + 0x37) = (char)(int)(*(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1088) * 255.0);
  *(char *)(param_2 + 0x39) = (char)(int)(*(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x108c) * 255.0);
  *(char *)(param_2 + 0x3a) = (char)(int)(*(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x10a0) * 127.0);
  if (*(int *)(unaff_ESI + 0x270) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(*(int *)(unaff_ESI + 0x270) + 0xa4);
  }
  *(undefined4 *)(param_2 + 0x40) = uVar7;
  if (*(int *)(unaff_ESI + 0x270) == 0) {
    uVar5 = 0xffff;
  }
  else {
    iVar6 = FUN_004872a5(*(int *)(unaff_ESI + 0x270));
    uVar5 = (undefined2)iVar6;
    param_2 = extraout_EDX;
  }
  *(undefined2 *)(param_2 + 0x44) = uVar5;
  *(char *)(param_2 + 0x47) =
       (char)((*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x10e4) << 0xe) >> 0x1c);
  *(byte *)(param_2 + 0x48) = *(byte *)(*(int *)(unaff_ESI + 0x1a8) + 0x10e4) & 1;
  *(undefined1 *)(param_2 + 0x49) = *(undefined1 *)(unaff_ESI + 100);
  *(char *)(param_2 + 0x38) = (char)(int)(*(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x10c0) * 25.0);
  return;
}

