// FUN_005988f0 at 005988f0

undefined4 __thiscall FUN_005988f0(void *this,undefined4 param_1)

{
  undefined2 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  float fVar10;
  undefined1 local_18 [4];
  undefined8 local_14;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00596e10();
  }
  uVar1 = *(undefined2 *)((int)this + 0x38);
  pbVar7 = (byte *)((int)this + 0x88);
  *(undefined8 *)pbVar7 = *(undefined8 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x40);
  _memset((void *)((int)this + 0x38),0,0x50);
  *(undefined2 *)((int)this + 0x5c) = uVar1;
  *(undefined4 *)((int)this + 0x94) = 0;
  iVar3 = XInputGetState(*(undefined4 *)((int)this + 0xc),local_18);
  uVar4 = 0xc;
  pbVar8 = (byte *)&local_14;
  do {
    if (*(int *)pbVar8 != *(int *)pbVar7) goto LAB_0059897c;
    uVar4 = uVar4 - 4;
    pbVar7 = pbVar7 + 4;
    pbVar8 = pbVar8 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_005989d9:
    iVar5 = 0;
  }
  else {
LAB_0059897c:
    iVar9 = (uint)*pbVar8 - (uint)*pbVar7;
    if (iVar9 == 0) {
      if (uVar4 == 1) goto LAB_005989d9;
      iVar9 = (uint)pbVar8[1] - (uint)pbVar7[1];
      if (iVar9 == 0) {
        if (uVar4 == 2) goto LAB_005989d9;
        iVar9 = (uint)pbVar8[2] - (uint)pbVar7[2];
        if (iVar9 == 0) {
          if ((uVar4 == 3) || (iVar9 = (uint)pbVar8[3] - (uint)pbVar7[3], iVar9 == 0))
          goto LAB_005989d9;
        }
      }
    }
    iVar5 = 1;
    if (iVar9 < 1) {
      iVar5 = -1;
    }
  }
  if (iVar5 != 0) {
    (**(code **)(**(int **)((int)this + 0x98) + 0x18))();
  }
  fVar2 = DAT_0078f290;
  if (iVar3 == 0) {
    *(undefined8 *)((int)this + 0x38) = local_14;
    *(undefined4 *)((int)this + 0x40) = local_c;
    fVar10 = ((float)(int)*(short *)((int)this + 0x3c) + 0.5) * 3.0518044e-05;
    *(undefined4 *)((int)this + 0x94) = 1;
    if (fVar2 <= ABS(fVar10)) {
      if (0.0 <= fVar10) {
        if (fVar10 <= 0.0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = -1;
      }
      *(float *)((int)this + 0x44) = (fVar10 - (float)iVar3 * fVar2) * 1.3333334;
    }
    else {
      *(undefined4 *)((int)this + 0x44) = 0;
    }
    fVar10 = ((float)(int)*(short *)((int)this + 0x3e) + 0.5) * 3.0518044e-05;
    if (fVar2 <= ABS(fVar10)) {
      if (0.0 <= fVar10) {
        if (fVar10 <= 0.0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = -1;
      }
      *(float *)((int)this + 0x48) = (fVar10 - (float)iVar3 * fVar2) * 1.3333334;
    }
    else {
      *(undefined4 *)((int)this + 0x48) = 0;
    }
    fVar10 = ((float)(int)*(short *)((int)this + 0x40) + 0.5) * 3.0518044e-05;
    if (fVar2 <= ABS(fVar10)) {
      if (0.0 <= fVar10) {
        if (fVar10 <= 0.0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = -1;
      }
      *(float *)((int)this + 0x4c) = (fVar10 - (float)iVar3 * fVar2) * 1.3333334;
    }
    else {
      *(undefined4 *)((int)this + 0x4c) = 0;
    }
    fVar10 = ((float)(int)*(short *)((int)this + 0x42) + 0.5) * 3.0518044e-05;
    if (fVar2 <= ABS(fVar10)) {
      if (0.0 <= fVar10) {
        if (fVar10 <= 0.0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = -1;
      }
      *(float *)((int)this + 0x50) = (fVar10 - (float)iVar3 * fVar2) * 1.3333334;
    }
    else {
      *(undefined4 *)((int)this + 0x50) = 0;
    }
    *(float *)((int)this + 0x54) = (float)*(byte *)((int)this + 0x3a) * 0.003921569;
    *(float *)((int)this + 0x58) = (float)*(byte *)((int)this + 0x3b) * 0.003921569;
  }
  uVar6 = FUN_005952a0(this,param_1);
  if (DAT_007a0b54 != 0) {
    FUN_00595240();
  }
  return uVar6;
}

