// FUN_005570d0 at 005570d0

void FUN_005570d0(undefined4 param_1)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float local_8;
  float local_4;
  
  if (*(uint *)(in_EAX + 0x23c) < (uint)(*(int *)(in_EAX + 0x1a4) - *(int *)(in_EAX + 0x1a0) >> 2))
  {
    iVar4 = *(int *)(*(int *)(in_EAX + 0x1a0) + *(uint *)(in_EAX + 0x23c) * 4);
  }
  else {
    iVar4 = *(int *)(in_EAX + 0x1c0);
  }
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
  }
  if (*(int *)(in_EAX + 0x240) != 0) {
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0x30) < DAT_007698c0) {
        if (*(uint *)(iVar4 + 0x34) < DAT_007698c0) {
          uVar1 = (uint)(*(uint *)(iVar4 + 0x30) < *(uint *)(iVar4 + 0x34));
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 1;
      }
      piVar2 = (int *)(uVar1 * 0x10 + iVar4 + 0x10);
      iVar3 = piVar2[1] - *piVar2 >> 1;
      if (((iVar3 != 0) && (iVar3 != 1)) && (*(int *)(iVar4 + 0xc) == 1)) {
        iVar3 = *(int *)(*(int *)(*(int *)(in_EAX + 0x3c) + 0xcc) + 0xa0);
        if ((*(uint *)(in_EAX + 0x154) & 0xe0000000) != 0) {
          fVar5 = (float)*(byte *)(in_EAX + 0x24b) * 0.003921569;
          iVar3 = (int)((float)*(byte *)(in_EAX + 0x249) * fVar5);
          *(char *)(in_EAX + 0x24a) = (char)(int)((float)*(byte *)(in_EAX + 0x24a) * fVar5);
          *(char *)(in_EAX + 0x249) = (char)iVar3;
          *(char *)(in_EAX + 0x248) = (char)(int)((float)*(byte *)(in_EAX + 0x248) * fVar5);
        }
        FUN_00558080(iVar3,in_EAX);
        FUN_00557450();
        if (((*(int *)(in_EAX + 0x23c) == *(int *)(in_EAX + 0x1c4)) &&
            ((*(uint *)(in_EAX + 0x154) & 0x10000000) != 0)) || (*(int *)(iVar4 + 0x14c) != 0)) {
          *(int *)(*(int *)(in_EAX + 0x240) + 0x18) = (*(int *)(in_EAX + 0x158) << 0x1a) >> 0x1d;
        }
        else {
          *(int *)(*(int *)(in_EAX + 0x240) + 0x18) = *(int *)(in_EAX + 0x154) >> 0x1d;
        }
        if (((*(byte *)(in_EAX + 0x154) & 0x20) != 0) &&
           (*(int *)(in_EAX + 0x23c) != *(int *)(in_EAX + 0x1c4))) {
          local_8 = *(float *)(in_EAX + 600) + 1.0;
          local_4 = *(float *)(in_EAX + 0x25c) + 2.0;
          pfVar6 = &local_8;
          FUN_00543060(iVar4);
          FUN_005edb40(*(void **)(in_EAX + 0x240),param_1,pfVar6);
        }
        iVar3 = in_EAX + 600;
        iVar7 = iVar3;
        FUN_00543060(iVar4);
        FUN_005edb40(*(void **)(in_EAX + 0x240),param_1,iVar7);
        uVar1 = *(uint *)(in_EAX + 0x154);
        if ((((uVar1 & 2) != 0) && (*(int *)(in_EAX + 0x23c) != *(int *)(in_EAX + 0x1c4))) ||
           ((((uVar1 & 4) != 0 &&
             ((*(int *)(in_EAX + 0x23c) == *(int *)(in_EAX + 0x1c4) && ((uVar1 & 0x10000000) != 0)))
             ) || (*(int *)(iVar4 + 0x14c) != 0)))) {
          FUN_005581a0(1);
          FUN_00557700();
          FUN_00557450();
          if ((*(byte *)(in_EAX + 0x158) & 7) != 0) {
            fVar5 = (float)*(byte *)(in_EAX + 0x24b) * 0.003921569;
            *(char *)(in_EAX + 0x24a) = (char)(int)((float)*(byte *)(in_EAX + 0x24a) * fVar5);
            *(char *)(in_EAX + 0x249) = (char)(int)((float)*(byte *)(in_EAX + 0x249) * fVar5);
            *(char *)(in_EAX + 0x248) = (char)(int)((float)*(byte *)(in_EAX + 0x248) * fVar5);
          }
          FUN_00543060(iVar4);
          FUN_005edb40(*(void **)(in_EAX + 0x240),param_1,iVar3);
        }
      }
    }
    (**(code **)(**(int **)(in_EAX + 0x240) + 0x28))(0x3f800000);
  }
  if (iVar4 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

