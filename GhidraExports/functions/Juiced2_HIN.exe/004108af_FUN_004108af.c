// FUN_004108af at 004108af

void FUN_004108af(int param_1,int param_2,float param_3)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  iVar2 = (*(int *)(iVar1 + 0x68) << 0x1c) >> 0x1c;
  if (iVar2 == 4) {
    fVar3 = FUN_0040cd5e(0.0,1.0);
    fVar4 = (float)fVar3;
    if ((*(ushort *)(iVar1 + 0x68) & 0x100) != 0) {
      fVar4 = 1.0 - fVar4;
    }
    FUN_0040f761(fVar4,&local_18);
  }
  else {
    if (iVar2 != 5) {
      if (iVar2 == 2) {
        fVar4 = 1.0 - param_3;
        *(float *)(unaff_ESI + 0xc) =
             *(float *)(param_2 + 0xc) * fVar4 + *(float *)(in_EAX + 0xc) * param_3;
        *(float *)(unaff_ESI + 0x1c) =
             *(float *)(param_2 + 0x1c) * fVar4 + *(float *)(in_EAX + 0x1c) * param_3;
        *(float *)(unaff_ESI + 0x2c) =
             *(float *)(param_2 + 0x2c) * fVar4 + *(float *)(in_EAX + 0x2c) * param_3;
        return;
      }
      fVar3 = FUN_0040cd5e(*(float *)(param_2 + 0xc),*(float *)(in_EAX + 0xc));
      *(float *)(unaff_ESI + 0xc) = (float)fVar3;
      fVar3 = FUN_0040cd5e(*(float *)(param_2 + 0x1c),*(float *)(in_EAX + 0x1c));
      *(float *)(unaff_ESI + 0x1c) = (float)fVar3;
      fVar3 = FUN_0040cd5e(*(float *)(param_2 + 0x2c),*(float *)(in_EAX + 0x2c));
      *(float *)(unaff_ESI + 0x2c) = (float)fVar3;
      return;
    }
    fVar3 = FUN_0040cd5e(0.0,1.0);
    fVar4 = (float)fVar3;
    if ((*(ushort *)(iVar1 + 0x68) & 0x100) != 0) {
      fVar4 = 1.0 - fVar4;
    }
    FUN_0040f8ed(param_1,fVar4);
  }
  *(float *)(unaff_ESI + 0xc) = local_18;
  *(undefined4 *)(unaff_ESI + 0x1c) = local_14;
  *(undefined4 *)(unaff_ESI + 0x2c) = local_10;
  return;
}

