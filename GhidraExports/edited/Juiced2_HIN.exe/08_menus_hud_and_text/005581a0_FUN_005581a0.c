// FUN_005581a0 at 005581a0

void FUN_005581a0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  float fVar5;
  
  if (*(uint *)(unaff_ESI + 0x23c) <
      (uint)(*(int *)(unaff_ESI + 0x1a4) - *(int *)(unaff_ESI + 0x1a0) >> 2)) {
    iVar4 = *(int *)(*(int *)(unaff_ESI + 0x1a0) + *(uint *)(unaff_ESI + 0x23c) * 4);
  }
  else {
    iVar4 = *(int *)(unaff_ESI + 0x1c0);
  }
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
  }
  if (((*(int *)(unaff_ESI + 0x23c) == *(int *)(unaff_ESI + 0x1c4)) &&
      ((*(uint *)(unaff_ESI + 0x154) & 0x10000000) != 0)) || (*(int *)(iVar4 + 0x14c) != 0)) {
    if (param_1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x240) = *(undefined4 *)(unaff_ESI + 0x160);
      if ((*(int *)(iVar4 + 0x60) == 0) || (*(int *)(*(int *)(iVar4 + 0x60) + 0x10) == 0)) {
        *(int *)(unaff_ESI + 0x244) = *(int *)(unaff_ESI + 0x164);
        if (*(int *)(unaff_ESI + 0x164) != 0) {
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
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = iVar3 + -1;
          }
          fVar5 = (float)iVar3;
          if (iVar3 < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          FUN_00542b30(fVar5);
        }
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x244) = 0;
      }
    }
    if ((*(int *)(iVar4 + 0xc) == 0) || (*(int *)(iVar4 + 8) == 0)) {
      fVar5 = 0.0;
      *(undefined1 *)(unaff_ESI + 0x24b) = DAT_00780feb;
      *(undefined1 *)(unaff_ESI + 0x24a) = DAT_00780fea;
      *(undefined1 *)(unaff_ESI + 0x249) = DAT_00780fe9;
      *(undefined1 *)(unaff_ESI + 0x248) = DAT_00780fe8;
    }
    else {
      if (*(int *)(unaff_ESI + 0x240) != 0) {
        if (param_1 == 0) {
          iVar3 = 0x1a;
        }
        else {
          iVar3 = 0x17;
        }
        *(int *)(*(int *)(unaff_ESI + 0x240) + 0x18) =
             (*(int *)(unaff_ESI + 0x158) << iVar3) >> 0x1d;
      }
      *(undefined1 *)(unaff_ESI + 0x24b) = *(undefined1 *)(unaff_ESI + 0x17b + param_1 * 4);
      *(undefined1 *)(unaff_ESI + 0x24a) = *(undefined1 *)(unaff_ESI + 0x17a + param_1 * 4);
      *(undefined1 *)(unaff_ESI + 0x249) = *(undefined1 *)(unaff_ESI + 0x179 + param_1 * 4);
      *(undefined1 *)(unaff_ESI + 0x248) = *(undefined1 *)(unaff_ESI + 0x178 + param_1 * 4);
      fVar5 = (float)*(byte *)(unaff_ESI + 0x24b) * 0.003921569;
    }
    *(float *)(unaff_ESI + 0x24c) = fVar5;
    *(undefined4 *)(unaff_ESI + 0x18c) = 0x3f800000;
  }
  else {
    if (param_1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x240) = *(undefined4 *)(unaff_ESI + 0x15c);
      *(undefined4 *)(unaff_ESI + 0x244) = 0;
    }
    if ((*(int *)(iVar4 + 0xc) == 0) || (*(int *)(iVar4 + 8) == 0)) {
      fVar5 = 0.0;
      *(undefined1 *)(unaff_ESI + 0x24b) = DAT_00780feb;
      *(undefined1 *)(unaff_ESI + 0x24a) = DAT_00780fea;
      *(undefined1 *)(unaff_ESI + 0x249) = DAT_00780fe9;
      *(undefined1 *)(unaff_ESI + 0x248) = DAT_00780fe8;
    }
    else {
      if (*(int *)(unaff_ESI + 0x240) != 0) {
        if (param_1 == 0) {
          iVar3 = *(int *)(unaff_ESI + 0x154);
        }
        else {
          iVar3 = *(int *)(unaff_ESI + 0x158) << 0x1d;
        }
        *(int *)(*(int *)(unaff_ESI + 0x240) + 0x18) = iVar3 >> 0x1d;
      }
      *(undefined1 *)(unaff_ESI + 0x24b) = *(undefined1 *)(unaff_ESI + 0x16b + param_1 * 4);
      *(undefined1 *)(unaff_ESI + 0x24a) = *(undefined1 *)(unaff_ESI + 0x16a + param_1 * 4);
      *(undefined1 *)(unaff_ESI + 0x249) = *(undefined1 *)(unaff_ESI + 0x169 + param_1 * 4);
      *(undefined1 *)(unaff_ESI + 0x248) = *(undefined1 *)(unaff_ESI + 0x168 + param_1 * 4);
      fVar5 = (float)*(byte *)(unaff_ESI + 0x24b) * 0.003921569;
    }
    *(float *)(unaff_ESI + 0x24c) = fVar5;
  }
  piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
  uVar1 = InterlockedDecrement(piVar2 + 1);
  if ((uVar1 & 0x3fff) == 0) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

