// FUN_004c2dd8 at 004c2dd8

void FUN_004c2dd8(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  if ((*(int *)(param_2 + 0x2ac) == 0) && (*(int *)(param_2 + 0x2b4) == 0)) {
    FUN_0065ee80(*(int *)(param_2 + 0x1a8));
  }
  FUN_0065eea0();
  FUN_0065f7d0();
  FUN_0065f940();
  *(float *)(*(int *)(*(int *)(param_2 + 0x1a8) + 0x1008) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x2e) * 0.007629511;
  *(float *)(*(int *)(*(int *)(param_2 + 0x1a8) + 0x100c) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x30) * 0.007629511;
  *(float *)(*(int *)(*(int *)(param_2 + 0x1a8) + 0x1010) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x32) * 0.007629511;
  *(float *)(*(int *)(*(int *)(param_2 + 0x1a8) + 0x1014) + 0x14) =
       (float)(int)*(short *)(param_1 + 0x34) * 0.007629511;
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x1090) =
       (float)*(ushort *)(param_1 + 0x3c) * 0.22888532 * 0.10471976;
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x1080) =
       (float)(int)*(char *)(param_1 + 0x36) * 0.007874016;
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x1088) = (float)*(byte *)(param_1 + 0x37) * 0.003921569;
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x108c) = (float)*(byte *)(param_1 + 0x39) * 0.003921569;
  iVar1 = *(int *)(param_2 + 0x1a8);
  fVar2 = (float)(int)*(char *)(param_1 + 0x3a) * 0.007874016;
  *(float *)(iVar1 + 0x109c) = fVar2;
  *(float *)(iVar1 + 0x10a0) = fVar2;
  FUN_00650550();
  FUN_00650490((void *)(uint)*(byte *)(param_1 + 0x47));
  FUN_0045d6a0();
  *(float *)(*(int *)(param_2 + 0x1a8) + 0x10c0) = (float)*(byte *)(param_1 + 0x38) * DAT_0078baec;
  return;
}

