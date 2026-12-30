// FUN_00563a20 at 00563a20

void __fastcall FUN_00563a20(int param_1,float *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  float *unaff_ESI;
  
  fVar1 = *(float *)(param_1 + 0x2c);
  if (fVar1 == 0.0) {
    iVar2 = *param_3;
    fVar1 = *unaff_ESI;
    *param_2 = (((*(float *)(param_1 + 0x28) - 1.0) - (float)iVar2) / *(float *)(param_1 + 0x28)) *
               fVar1 + *(float *)(*(int *)(param_1 + 0x10) + 0x6c);
    param_2[1] = ((*(float *)(param_1 + 0x28) - (float)iVar2) / *(float *)(param_1 + 0x28)) * fVar1
                 + *(float *)(*(int *)(param_1 + 0x10) + 0x6c);
  }
  else {
    if (fVar1 != 1.0) {
      if (fVar1 == 2.0) {
        iVar2 = *param_3;
        fVar1 = *unaff_ESI;
        *param_2 = *(float *)(*(int *)(param_1 + 0x10) + 0x6c);
        param_2[1] = *(float *)(*(int *)(param_1 + 0x10) + 0x70);
        param_2[2] = (((*(float *)(param_1 + 0x28) - 1.0) - (float)iVar2) /
                     *(float *)(param_1 + 0x28)) * fVar1 +
                     *(float *)(*(int *)(param_1 + 0x10) + 0x74);
        param_2[3] = ((*(float *)(param_1 + 0x28) - (float)iVar2) / *(float *)(param_1 + 0x28)) *
                     fVar1 + *(float *)(*(int *)(param_1 + 0x10) + 0x74);
        return;
      }
      if (fVar1 == 3.0) {
        iVar2 = *param_3;
        fVar1 = *unaff_ESI;
        *param_2 = *(float *)(*(int *)(param_1 + 0x10) + 0x6c);
        param_2[1] = *(float *)(*(int *)(param_1 + 0x10) + 0x70);
        param_2[2] = ((float)iVar2 / *(float *)(param_1 + 0x28)) * fVar1 +
                     *(float *)(*(int *)(param_1 + 0x10) + 0x74);
        param_2[3] = ((float)(iVar2 + 1) / *(float *)(param_1 + 0x28)) * fVar1 +
                     *(float *)(*(int *)(param_1 + 0x10) + 0x74);
      }
      return;
    }
    iVar2 = *param_3;
    fVar1 = *unaff_ESI;
    *param_2 = ((float)iVar2 / *(float *)(param_1 + 0x28)) * fVar1 +
               *(float *)(*(int *)(param_1 + 0x10) + 0x6c);
    param_2[1] = ((float)(iVar2 + 1) / *(float *)(param_1 + 0x28)) * fVar1 +
                 *(float *)(*(int *)(param_1 + 0x10) + 0x6c);
  }
  param_2[2] = *(float *)(*(int *)(param_1 + 0x10) + 0x74);
  param_2[3] = *(float *)(*(int *)(param_1 + 0x10) + 0x78);
  return;
}

