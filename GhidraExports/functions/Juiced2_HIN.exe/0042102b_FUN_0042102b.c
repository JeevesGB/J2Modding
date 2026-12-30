// FUN_0042102b at 0042102b

void FUN_0042102b(float param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  iVar3 = *(int *)(DAT_007a08e8 + 0x41c);
  if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
    if (iVar3 == 0xb) goto LAB_00421057;
    bVar4 = iVar3 == 6;
  }
  else {
    bVar4 = iVar3 == 0xb;
  }
  if (!bVar4) {
    return;
  }
LAB_00421057:
  if (*(int *)(in_EAX + 0xe4) != 0) {
    iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
            *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) >> 2;
    *(int *)(in_EAX + 0xb8) = iVar3;
    *(char *)(in_EAX + 0xaf4) = (char)iVar3;
    if (((*(int *)(in_EAX + 0x139a4) == 0) || (*(int *)(in_EAX + 0xb00) != 2)) ||
       (*(int *)(in_EAX + 0x18) != 0)) {
      if (*(int *)(in_EAX + 0xec) == 0) {
        *(float *)(in_EAX + 0x94) = *(float *)(in_EAX + 0x90) * param_1 + *(float *)(in_EAX + 0x94);
      }
      else {
        fVar6 = *(float *)(in_EAX + 0x94);
        fVar5 = *(float *)(in_EAX + 0x98) + DAT_0078b774;
        *(float *)(in_EAX + 0x94) = fVar5;
        if (0.0 < param_1) {
          *(float *)(in_EAX + 0x90) = (fVar5 - fVar6) / param_1;
        }
        param_1 = fVar5 - fVar6;
      }
      if ((*(int *)(in_EAX + 0xbc) == 0) || (*(int *)(in_EAX + 0xc4) != 0)) {
        if (*(int *)(in_EAX + 0xc0) == 0) {
          if (*(int *)(in_EAX + 0xc4) != 0) {
            fVar6 = *(float *)(in_EAX + 0xa0) - param_1;
            *(float *)(in_EAX + 0xa0) = fVar6;
            if (*(int *)(in_EAX + 0xbc) != 0) {
              *(float *)(in_EAX + 0x9c) = *(float *)(in_EAX + 0x9c) - param_1;
            }
            if (fVar6 <= 0.0) {
              *(undefined4 *)(in_EAX + 0xc4) = 0;
            }
          }
        }
        else {
          fVar6 = *(float *)(in_EAX + 0xa0) - param_1;
          *(float *)(in_EAX + 0xa0) = fVar6;
          if (fVar6 <= 0.0) {
            if (*(int *)(in_EAX + 0x14) == *(int *)(in_EAX + 0x18)) {
              *(undefined4 *)(in_EAX + 0xb00) = 2;
            }
            else {
              *(float *)(in_EAX + 0x94) = *(float *)(in_EAX + 0xac) - param_1;
              uVar2 = DAT_00773778;
              *(undefined4 *)(in_EAX + 0xc0) = 0;
              *(undefined4 *)(in_EAX + 0xa0) = uVar2;
              *(undefined4 *)(in_EAX + 0xc4) = 1;
            }
          }
        }
      }
      else {
        fVar6 = *(float *)(in_EAX + 0x9c) - param_1;
        *(float *)(in_EAX + 0x9c) = fVar6;
        if ((fVar6 < 0.0) && (*(int *)(in_EAX + 0x139a4) != 0)) {
          *(undefined4 *)(in_EAX + 0xbc) = 0;
          *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(in_EAX + 0xa4);
          *(undefined4 *)(in_EAX + 0xc0) = 1;
        }
      }
      if (*(int *)(in_EAX + 0xb00) == 0) {
        if ((*(int *)(in_EAX + 0xcc) != 0) &&
           (fVar6 = *(float *)(in_EAX + 0xa8) - param_1, *(float *)(in_EAX + 0xa8) = fVar6,
           fVar6 < 0.0)) {
          FUN_00420e20();
          *(undefined4 *)(in_EAX + 0x88) = *(undefined4 *)(in_EAX + 0x8c);
          *(undefined4 *)(in_EAX + 0xcc) = 0;
        }
        pfVar1 = (float *)(in_EAX + 0x88);
        fVar6 = *pfVar1;
        *pfVar1 = fVar6 - param_1;
        if (fVar6 - param_1 < 0.0) {
          *pfVar1 = 0.0;
        }
        FUN_00421313();
      }
      else if ((*(int *)(in_EAX + 0xb00) == 1) &&
              (iVar3 = FUN_00426119(), (*(byte *)(iVar3 + 0xdc) & 1) == 0)) {
        FUN_00428a3f();
        FUN_00428ce7();
        FUN_00421466();
      }
    }
    else {
      iVar3 = FUN_00426119();
      *(uint *)(iVar3 + 0xdc) = *(uint *)(iVar3 + 0xdc) | 1;
    }
  }
  return;
}

