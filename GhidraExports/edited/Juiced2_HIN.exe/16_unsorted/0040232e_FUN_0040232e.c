// FUN_0040232e at 0040232e

void FUN_0040232e(int param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if ((((((byte)DAT_0076c284 & 8) == 0) && (*(int *)(in_EAX + 8) != 0)) &&
      (*(int *)(in_EAX + 0x14) != 0)) && (*(int *)(in_EAX + 0x28) == 0)) {
    fVar4 = *(float *)(in_EAX + 0x18);
    if (*(float *)(in_EAX + 0x1c) != fVar4) {
      fVar3 = ((*(float *)(in_EAX + 0x1c) - fVar4) / *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24))
              * DAT_0078a074;
      fVar4 = fVar4 + fVar3;
      *(float *)(in_EAX + 0x18) = fVar4;
      fVar1 = DAT_0078b774;
      if ((fVar4 < DAT_0078b774) || (fVar1 = 1.0, 1.0 < fVar4)) {
        fVar4 = fVar1;
      }
      *(float *)(in_EAX + 0x18) = fVar4;
      (**(code **)(**(int **)(in_EAX + 8) + 0x50))
                (*(undefined4 *)(in_EAX + 0x14),*(undefined4 *)(in_EAX + 0x18));
      if ((fVar3 < 0.0) && (*(float *)(in_EAX + 0x18) <= DAT_0078b774)) {
        *(undefined4 *)(in_EAX + 0x18) = *(undefined4 *)(in_EAX + 0x1c);
        FUN_00402240();
        return;
      }
      if ((0.0 < fVar3) && (*(float *)(in_EAX + 0x1c) - DAT_0078b774 <= *(float *)(in_EAX + 0x18)))
      {
        *(float *)(in_EAX + 0x18) = *(float *)(in_EAX + 0x1c);
      }
    }
    iVar2 = FUN_00402447();
    if ((iVar2 == 0) && (param_1 != 0)) {
      FUN_00402240();
      FUN_00401e87();
    }
  }
  return;
}

