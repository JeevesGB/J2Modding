// FUN_004c29a9 at 004c29a9

void FUN_004c29a9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  FUN_0065ee80(*(int *)(param_2 + 0x1a8));
  FUN_005a77c0(0.12);
  FUN_0065eea0();
  FUN_0065f7d0();
  FUN_0065f940();
  fVar4 = DAT_0076bfb4;
  iVar1 = *(int *)(param_2 + 0x1a8);
  *(float *)(*(int *)(iVar1 + 0x1008) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x2e) * 0.0009155413 +
       *(float *)(*(int *)(iVar1 + 0x1008) + 0x14) * DAT_0076bfb4;
  iVar2 = *(int *)(param_2 + 0x1a8);
  *(float *)(*(int *)(iVar1 + 0x100c) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x30) * 0.0009155413 +
       *(float *)(*(int *)(iVar1 + 0x100c) + 0x14) * fVar4;
  iVar3 = *(int *)(iVar1 + 0x1014);
  *(float *)(*(int *)(iVar1 + 0x1010) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x32) * 0.0009155413 +
       *(float *)(*(int *)(iVar1 + 0x1010) + 0x14) * fVar4;
  *(float *)(iVar3 + 0x14) =
       (float)(int)*(short *)(param_1 + 0x34) * 0.0009155413 + *(float *)(iVar3 + 0x14) * fVar4;
  *(float *)(iVar2 + 0x1090) = (float)*(ushort *)(param_1 + 0x3c) * 0.22888532 * 0.10471976;
  *(float *)(iVar2 + 0x1080) = (float)(int)*(char *)(param_1 + 0x36) * 0.007874016;
  *(float *)(iVar2 + 0x1088) = (float)*(byte *)(param_1 + 0x37) * 0.003921569;
  *(float *)(iVar2 + 0x108c) = (float)*(byte *)(param_1 + 0x39) * 0.003921569;
  fVar4 = (float)(int)*(char *)(param_1 + 0x3a) * 0.007874016;
  *(float *)(iVar2 + 0x109c) = fVar4;
  *(float *)(iVar2 + 0x10a0) = fVar4;
  FUN_00650550();
  FUN_00650490((void *)(uint)*(byte *)(param_1 + 0x47));
  FUN_0045d6a0();
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x10c0) = (float)*(byte *)(param_1 + 0x38) * DAT_0078baec;
  return;
}

