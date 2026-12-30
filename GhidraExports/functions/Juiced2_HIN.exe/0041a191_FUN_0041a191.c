// FUN_0041a191 at 0041a191

void FUN_0041a191(void)

{
  int *this;
  int *in_EAX;
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  float fVar4;
  void *local_c;
  int local_8;
  
  iVar2 = DAT_007a08e8;
  in_EAX[0x10] = 0;
  puVar1 = (uint *)(*(int *)(in_EAX[3] + 0x1a8) + 0x10e4);
  *puVar1 = *puVar1 ^ (*(int *)(*(int *)(iVar2 + 0x370) + 0x84 + *in_EAX * 4) << 8 ^ *puVar1) &
                      0x100;
  iVar2 = *(int *)(in_EAX[3] + 0x1a8);
  if ((*(uint *)(iVar2 + 0x10e4) & 0x100) == 0) {
    iVar2 = FUN_00401564(*(uint *)(in_EAX[4] + 0x58));
    if (iVar2 == 0) {
      iVar2 = FUN_00401564(*(uint *)(in_EAX[4] + 0x5c));
      if (iVar2 == 0) {
        return;
      }
      if (0x10000000 <
          (int)((*(uint *)(*(int *)(in_EAX[3] + 0x1a8) + 0x10e4) & 0xffffc000) * 0x4000)) {
        in_EAX[0x10] = 1;
      }
      FUN_00650520();
      return;
    }
    this = (int *)(*(int *)(*(int *)(in_EAX[3] + 0x1a8) + 0x1004) + 0x168);
    pvVar3 = (void *)((*(int *)(*(int *)(in_EAX[3] + 0x1a8) + 0x10e4) << 0xe) >> 0x1c);
    local_c = pvVar3;
    FUN_00524444(this,(int *)&local_c);
    iVar2 = *this;
    if ((local_8 != iVar2) && (local_8 != *(int *)(iVar2 + 8))) {
      FUN_0066cd90();
      pvVar3 = *(void **)(local_8 + 0x10);
    }
  }
  else {
    fVar4 = 6.0;
    if ((*(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
         *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
         *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80) < 6.0) ||
       ((*(uint *)(iVar2 + 0x10e4) & 0x3c000) == 0)) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
    FUN_004015c3(*(uint *)(in_EAX[4] + 0x124));
    if (0.2 < fVar4) {
      iVar2 = *(int *)(in_EAX[3] + 0x1a8);
      fVar4 = 1.0;
      if (((*(float *)(iVar2 + 0xe88) <= 1.0 && *(float *)(iVar2 + 0xe88) != 1.0) ||
          ((*(uint *)(iVar2 + 0x10e4) & 0x3c000) == 0)) && (local_8 != 0)) {
        if ((*(uint *)(iVar2 + 0x10e4) & 0x3c000) != 0) {
          FUN_00650490((void *)0x0);
        }
        FUN_004015c3(*(uint *)(in_EAX[4] + 0x124));
        *(float *)(*(int *)(in_EAX[3] + 0x1a8) + 0x1080) = fVar4;
        return;
      }
    }
    FUN_004015c3(*(uint *)(in_EAX[4] + 0x120));
    if (fVar4 <= 0.2) {
      return;
    }
    if (0x1fffffff < (int)((*(uint *)(*(int *)(in_EAX[3] + 0x1a8) + 0x10e4) & 0xffffc000) * 0x4000))
    {
      return;
    }
    pvVar3 = (void *)0x2;
  }
  FUN_00650490(pvVar3);
  return;
}

