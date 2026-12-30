// FUN_0064f290 at 0064f290

void FUN_0064f290(void)

{
  float *pfVar1;
  float in_EAX;
  void *pvVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)(*(int *)((int)in_EAX + 0x1004) + 0x13c);
  fVar5 = fVar4 * 0.7;
  fVar4 = fVar4 * 0.45;
  if ((((*(uint *)((int)in_EAX + 0x10e4) & 1) != 0) && (*(float *)((int)in_EAX + 0x1088) == 0.0)) &&
     (iVar3 = (int)(*(uint *)((int)in_EAX + 0x10e4) << 0xe) >> 0x1c, iVar3 != 0)) {
    if (*(float *)((int)in_EAX + 0x1080) <= 0.0) {
      if (*(float *)((int)in_EAX + 0x1090) * 9.549296 < fVar5) {
        pvVar2 = (void *)FUN_0064f910(in_EAX,fVar5);
        FUN_00650490(pvVar2);
        return;
      }
    }
    else {
      fVar5 = *(float *)((int)in_EAX + 0x1090) * 9.549296;
      pfVar1 = (float *)(*(int *)((int)in_EAX + 0x1004) + 0x13c);
      if ((fVar5 < *pfVar1 || fVar5 == *pfVar1) || (*(float *)((int)in_EAX + 0xe88) <= DAT_00773474)
         ) {
        if (fVar5 < fVar4) {
          pvVar2 = (void *)FUN_0064f910(in_EAX,fVar4);
          FUN_00650490(pvVar2);
          return;
        }
      }
      else {
        if ((iVar3 == 2) && (0.5 <= ABS(*(float *)((int)in_EAX + 0x10a0)))) {
          return;
        }
        FUN_00650520();
      }
    }
  }
  return;
}

