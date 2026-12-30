// FUN_005eaf10 at 005eaf10

void __thiscall
FUN_005eaf10(void *this,undefined4 param_1,undefined4 *param_2,ushort *param_3,undefined4 param_4,
            int param_5)

{
  ushort uVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int iStack_64;
  char *pcVar12;
  int iVar13;
  int *piStack_58;
  char *pcStack_54;
  int iStack_50;
  ushort *puStack_4c;
  char *pcStack_48;
  int iStack_44;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar13 = **(int **)((int)this + 100);
  iStack_44 = param_4;
  pcStack_48 = "FontColour";
  local_30 = 0;
  puStack_4c = (ushort *)0x5eaf41;
  puStack_4c = (ushort *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
  iStack_50 = 0x5eaf49;
  (**(code **)(iVar13 + 0x30))();
  iVar13 = **(int **)((int)this + 100);
  iStack_50 = (int)this + 8;
  pcStack_54 = "BorderColour";
  piStack_58 = (int *)0x5eaf61;
  piStack_58 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
  (**(code **)(iVar13 + 0x28))();
  switch(*(undefined4 *)((int)this + 0x18)) {
  case 0:
    pcVar12 = "Normal";
    break;
  case 1:
    pcVar12 = "Screen";
    break;
  case 2:
    pcVar12 = "Multiply";
    break;
  case 3:
    pcVar12 = "Additive";
    break;
  default:
    goto switchD_005eaf71_default;
  }
  (**(code **)(**(int **)((int)this + 100) + 8))(pcVar12);
switchD_005eaf71_default:
  local_30 = *param_2;
  uStack_2c = param_2[1];
  uStack_28 = 0;
  uStack_24 = 0;
  iVar13 = **(int **)((int)this + 100);
  pcVar12 = "FontPosition";
  iStack_64 = (**(code **)(**(int **)((int)this + 100) + 0x10))("FontPosition",&local_30);
  (**(code **)(iVar13 + 0x28))();
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x60) + 100))();
  iVar13 = *piVar4;
  iVar10 = *(int *)(*(int *)(*(int *)(iVar13 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar10) {
    piVar4 = *(int **)(*(int *)(*(int *)(*(int *)(iVar13 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar4 + 0x15c))(piVar4,iVar10);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar13 + 0xc) + 4) + 8);
  }
  puStack_4c = param_3;
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x20) = 1;
  iVar13 = *(int *)((int)this + 0x68);
  iStack_50 = 0;
  *(undefined4 *)(iVar13 + 0x20) = 1;
  *(undefined4 *)(iVar13 + 0x10) = 0;
  *(undefined4 *)(iVar13 + 0x18) = 0;
  if (*(uint *)(iVar13 + 8) < 0x20) {
    iStack_44 = 0;
  }
  else {
    iStack_44 = FUN_00610ab0();
  }
  iVar5 = iStack_50;
  iVar13 = *(int *)((int)this + 0x6c);
  iVar10 = *(int *)(**(int **)(iVar13 + 8) + 8);
  if (DAT_0079e744 != iVar10) {
    piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0079e744 = iVar10;
    (**(code **)(*piVar4 + 0x1a0))(piVar4,iVar10);
  }
  piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0x60) + 0x7a0) + 8);
  fVar11 = 2.24208e-44;
  DAT_007a0e10 = iVar13;
  (**(code **)(*piVar4 + 400))(piVar4,0,*(undefined4 *)(**(int **)((int)this + 0x68) + 8),0);
  uVar1 = *param_3;
  do {
    if (uVar1 == 0) {
      piVar4 = *(int **)((int)this + 0x68);
      if ((piVar4[7] != 0) && (*(int *)(*piVar4 + 0xc) != 0)) {
        piVar2 = *(int **)(*piVar4 + 8);
        (**(code **)(*piVar2 + 0x30))(piVar2);
        piVar4[7] = 0;
      }
      if (iVar5 != 0) {
        (**(code **)(**(int **)((int)this + 100) + 0x3c))();
        piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0x60) + 0x7a0) + 8);
        (**(code **)(*piVar4 + 0x148))(piVar4,4,0,0,iVar5 * 4,0,iVar5 * 2);
      }
      piStack_58 = (int *)0x0;
      iVar13 = **(int **)((int)this + 100);
      uVar7 = (**(code **)(**(int **)((int)this + 100) + 0x10))("FontTexture",&piStack_58);
      (**(code **)(iVar13 + 0x2c))(uVar7);
      if (iStack_64 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iStack_64 + 8) + 4) + 8 + iStack_64);
        uVar8 = InterlockedDecrement(piVar4 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      (**(code **)(**(int **)((int)this + 100) + 0x3c))();
      if ((ushort *)pcVar12 != (ushort *)0x0) {
        piVar4 = (int *)(*(int *)(*(int *)((int)pcVar12 + 8) + 4) + 8 + (int)pcVar12);
        uVar8 = InterlockedDecrement(piVar4 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      return;
    }
    uVar1 = *(ushort *)pcVar12;
    if (uVar1 == 0x20) {
      fVar3 = (float)*(int *)((int)this + 0x4c);
      if (*(int *)((int)this + 0x4c) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar11 = fVar3 * *(float *)((int)this + 0x30) + fVar11;
    }
    else {
      iVar13 = *(int *)((int)this + 0x3c);
      iVar10 = *(int *)((int)this + 0x48);
      iVar9 = iVar13;
      iVar5 = *(int *)(iVar13 + 4);
      while (iVar5 != 0) {
        if (*(ushort *)(iVar5 + 0x10) < uVar1) {
          iVar5 = *(int *)(iVar5 + 0xc);
        }
        else {
          iVar9 = iVar5;
          iVar5 = *(int *)(iVar5 + 8);
        }
      }
      if ((iVar9 == iVar13) || (uVar1 < *(ushort *)(iVar9 + 0x10))) {
        iVar9 = iVar13;
      }
      if (iVar9 != iVar13) {
        iVar10 = *(int *)(iVar9 + 0x14);
      }
      iVar13 = iVar10;
      iVar5 = FUN_005eb6c0();
      if (((iVar5 != 0) || (iStack_64 == 8)) || (param_5 != 0)) {
        if (iStack_64 != 0) {
          piStack_58 = *(int **)((int)this + 0x68);
          if ((piStack_58[7] != 0) && (*(int *)(*piStack_58 + 0xc) != 0)) {
            piVar4 = *(int **)(*piStack_58 + 8);
            (**(code **)(*piVar4 + 0x30))(piVar4);
            piStack_58[7] = 0;
          }
          (**(code **)(**(int **)((int)this + 100) + 0x3c))();
          piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0x60) + 0x7a0) + 8);
          (**(code **)(*piVar4 + 0x148))(piVar4,4,0,0,iStack_64 * 4,0,iStack_64 * 2);
          iVar5 = *(int *)((int)this + 0x68);
          iStack_64 = 0;
          *(undefined4 *)(iVar5 + 0x20) = 1;
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 0;
          if (*(uint *)(iVar5 + 8) < 0x20) {
            piStack_58 = (int *)0x0;
          }
          else {
            iVar10 = iVar13;
            piStack_58 = (int *)FUN_00610ab0();
          }
        }
        iVar13 = **(int **)((int)this + 100);
        uVar7 = (**(code **)(**(int **)((int)this + 100) + 0x10))
                          ("FontTexture",*(int *)((int)this + 0x5c) + *(int *)(iVar10 + 0x2c) * 4);
        (**(code **)(iVar13 + 0x2c))(uVar7);
      }
      FUN_005da770(*(int *)((int)this + 100),0);
      pfVar6 = (float *)(piStack_58 + iStack_64 * 0x10);
      *pfVar6 = (float)*(int *)(iVar10 + 0xc) * *(float *)((int)this + 0x30) + fVar11;
      pfVar6[1] = (float)*(int *)(iVar10 + 0x10) * *(float *)((int)this + 0x30);
      pfVar6[2] = *(float *)(iVar10 + 0x1c);
      pfVar6[3] = *(float *)(iVar10 + 0x20);
      fVar3 = (float)*(int *)(iVar10 + 4);
      if (*(int *)(iVar10 + 4) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      pfVar6[4] = (fVar3 + (float)*(int *)(iVar10 + 0xc)) * *(float *)((int)this + 0x30) + fVar11;
      pfVar6[5] = (float)*(int *)(iVar10 + 0x10) * *(float *)((int)this + 0x30);
      pfVar6[6] = *(float *)(iVar10 + 0x24);
      pfVar6[7] = *(float *)(iVar10 + 0x20);
      pfVar6[8] = (float)*(int *)(iVar10 + 0xc) * *(float *)((int)this + 0x30) + fVar11;
      fVar3 = (float)*(int *)(iVar10 + 8);
      if (*(int *)(iVar10 + 8) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      pfVar6[9] = (fVar3 + (float)*(int *)(iVar10 + 0x10)) * *(float *)((int)this + 0x30);
      pfVar6[10] = *(float *)(iVar10 + 0x1c);
      pfVar6[0xb] = *(float *)(iVar10 + 0x28);
      fVar3 = (float)*(int *)(iVar10 + 4);
      if (*(int *)(iVar10 + 4) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      pfVar6[0xc] = (fVar3 + (float)*(int *)(iVar10 + 0xc)) * *(float *)((int)this + 0x30) + fVar11;
      fVar3 = (float)*(int *)(iVar10 + 8);
      if (*(int *)(iVar10 + 8) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      iStack_64 = iStack_64 + 1;
      pfVar6[0xd] = (fVar3 + (float)*(int *)(iVar10 + 0x10)) * *(float *)((int)this + 0x30);
      pfVar6[0xe] = *(float *)(iVar10 + 0x24);
      pfVar6[0xf] = *(float *)(iVar10 + 0x28);
      if ((*(int *)((int)this + 0x24) == 0) &&
         (((*(int *)((int)this + 0x2c) == 0 || (*(ushort *)pcVar12 < 0x30)) ||
          (0x39 < *(ushort *)pcVar12)))) {
        if (*(ushort *)((int)pcVar12 + 2) == 0) {
          fVar3 = (float)*(int *)(iVar10 + 4);
          if (*(int *)(iVar10 + 4) < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          fVar11 = fVar3 * *(float *)((int)this + 0x30) + fVar11;
          goto LAB_005eb3a7;
        }
        iVar13 = *(int *)(iVar10 + 0x14);
      }
      else {
        iVar13 = *(int *)((int)this + 0x28);
      }
      fVar11 = (float)iVar13 * *(float *)((int)this + 0x30) + fVar11;
    }
LAB_005eb3a7:
    pcVar12 = (char *)((int)pcVar12 + 2);
    uVar1 = *(ushort *)pcVar12;
    iVar5 = iStack_64;
  } while( true );
}

