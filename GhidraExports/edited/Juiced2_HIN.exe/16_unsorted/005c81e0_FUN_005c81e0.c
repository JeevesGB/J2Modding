// FUN_005c81e0 at 005c81e0

undefined4 __thiscall FUN_005c81e0(void *this,int *param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  void *this_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *this_01;
  void *this_02;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float local_7c;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58 [2];
  undefined8 local_48 [2];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar10 = (*(float *)((int)this + 0x14) * *(float *)((int)this + 0x10) + param_2) /
           *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x10) = fVar10;
  fVar9 = 0.0;
  if ((0.0 <= fVar10) && (fVar9 = fVar10, 1.0 < fVar10)) {
    fVar9 = 1.0;
  }
  *(float *)((int)this + 0x10) = fVar9;
  fVar10 = *(float *)(*(int *)((int)this + 8) + 0x30);
  fVar2 = *(float *)(*(int *)((int)this + 0xc) + 0x30);
  fVar7 = FUN_0040101d(fVar9 * 3.1415927);
  fVar8 = (float10)fVar10;
  *(float *)(*param_1 + 0x30) =
       (float)(((float10)1 - fVar7) * ((float10)fVar2 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x34);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x34);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x34) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x38);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x38);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x38) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x3c);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x3c);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x3c) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x5c);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x5c);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x5c) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x60);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x60);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x60) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 100);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 100);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 100) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x68);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x68);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x68) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x70);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x70);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x70) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x74);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x74);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x74) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x78);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x78);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x78) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x7c);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x7c);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar9;
  *(float *)(*param_1 + 0x7c) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  fVar9 = *(float *)(*(int *)((int)this + 8) + 0x80);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x80);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  iVar3 = *param_1;
  fVar8 = (float10)fVar9;
  *(float *)(iVar3 + 0x80) =
       (float)(((float10)1 - fVar7) * ((float10)fVar10 - fVar8) * (float10)0.5 + fVar8);
  uVar6 = *(uint *)(*(int *)((int)this + 8) + 0x84);
  FUN_0044ad5a(uVar6,*(uint *)(*(int *)((int)this + 0xc) + 0x84));
  *(uint *)(iVar3 + 0x84) = (uint)(uVar6 != 0);
  this_00 = *(void **)(*param_1 + 0x24);
  if (this_00 != (void *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)this_00 + 4) + 4) + 8 + (int)this_00));
  }
  iVar3 = *(int *)(*(int *)((int)this + 8) + 0x24);
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
  }
  iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x24);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
  }
  this_01 = (void *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100);
  this_02 = (void *)((uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 + iVar4 + 100);
  FUN_005a79f0(this_01,local_48);
  FUN_005a79f0(this_02,local_58);
  FUN_005a77c0(*(float *)((int)this + 0x10));
  local_38 = 1.0 - (local_60 * local_60 + local_5c * local_5c) * 2.0;
  local_34 = (local_64 * local_60 - local_5c * local_68) * 2.0;
  local_28 = (local_5c * local_68 + local_64 * local_60) * 2.0;
  local_30 = (local_60 * local_68 + local_64 * local_5c) * 2.0;
  local_24 = 1.0 - (local_64 * local_64 + local_5c * local_5c) * 2.0;
  local_20 = (local_5c * local_60 - local_64 * local_68) * 2.0;
  fVar9 = *(float *)((int)this_01 + 0xc);
  local_18 = (local_64 * local_5c - local_60 * local_68) * 2.0;
  fVar10 = *(float *)((int)this_02 + 0xc);
  local_14 = (local_64 * local_68 + local_5c * local_60) * 2.0;
  local_10 = 1.0 - (local_64 * local_64 + local_60 * local_60) * 2.0;
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  local_2c = (float)(((float10)1 - fVar7) * ((float10)fVar10 - (float10)fVar9) * (float10)0.5 +
                    (float10)fVar9);
  fVar9 = *(float *)((int)this_01 + 0x1c);
  fVar10 = *(float *)((int)this_02 + 0x1c);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  local_1c = (float)(((float10)1 - fVar7) * ((float10)fVar10 - (float10)fVar9) * (float10)0.5 +
                    (float10)fVar9);
  fVar9 = *(float *)((int)this_01 + 0x2c);
  fVar10 = *(float *)((int)this_02 + 0x2c);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  local_c = (float)(((float10)1 - fVar7) * ((float10)fVar10 - (float10)fVar9) * (float10)0.5 +
                   (float10)fVar9);
  FUN_005b69d0((undefined8 *)&local_38);
  iVar5 = *(int *)(iVar4 + 0x148 + (uint)(*(uint *)(iVar4 + 0x150) < *(uint *)(iVar4 + 0x154)) * 4);
  local_7c = 0.0;
  if (iVar5 == 0) {
    fVar9 = *(float *)(iVar4 + 0x128 +
                      (uint)(*(uint *)(iVar4 + 0x130) < *(uint *)(iVar4 + 0x134)) * 4);
    fVar10 = *(float *)(iVar3 + 0x128 +
                       (uint)(*(uint *)(iVar3 + 0x130) < *(uint *)(iVar3 + 0x134)) * 4);
    fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
    fVar8 = (float10)fVar10;
    local_7c = (float)(((float10)1 - fVar7) * ((float10)fVar9 - fVar8) * (float10)0.5 + fVar8);
    local_6c = *(float *)(iVar4 + 0x138 +
                         (uint)(*(uint *)(iVar4 + 0x140) < *(uint *)(iVar4 + 0x144)) * 4);
    fVar9 = *(float *)(iVar3 + 0x138 +
                      (uint)(*(uint *)(iVar3 + 0x140) < *(uint *)(iVar3 + 0x144)) * 4);
LAB_005c8c7e:
    fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
    fVar7 = ((float10)1 - fVar7) * ((float10)local_6c - (float10)fVar9) * (float10)0.5 +
            (float10)fVar9;
  }
  else {
    if (iVar5 == 1) {
      fVar9 = *(float *)(iVar4 + 0x128 +
                        (uint)(*(uint *)(iVar4 + 0x130) < *(uint *)(iVar4 + 0x134)) * 4);
      fVar10 = *(float *)(iVar3 + 0x128 +
                         (uint)(*(uint *)(iVar3 + 0x130) < *(uint *)(iVar3 + 0x134)) * 4);
      fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
      fVar8 = (float10)fVar10;
      local_7c = (float)(((float10)1 - fVar7) * ((float10)fVar9 - fVar8) * (float10)0.5 + fVar8);
    }
    else if (iVar5 == 2) {
      local_6c = *(float *)(iVar4 + 0x138 +
                           (uint)(*(uint *)(iVar4 + 0x140) < *(uint *)(iVar4 + 0x144)) * 4);
      fVar9 = *(float *)(iVar3 + 0x138 +
                        (uint)(*(uint *)(iVar3 + 0x140) < *(uint *)(iVar3 + 0x144)) * 4);
      goto LAB_005c8c7e;
    }
    fVar7 = (float10)0.0;
  }
  FUN_005b0500(this_00,local_7c,(float)fVar7,
               *(undefined4 *)
                (iVar4 + 0x148 + (uint)(*(uint *)(iVar4 + 0x150) < *(uint *)(iVar4 + 0x154)) * 4));
  fVar9 = *(float *)(iVar4 + 0x1e4 + (uint)(*(uint *)(iVar4 + 0x1ec) < *(uint *)(iVar4 + 0x1f0)) * 4
                    );
  fVar10 = *(float *)(iVar3 + 0x1e4 +
                     (uint)(*(uint *)(iVar3 + 0x1ec) < *(uint *)(iVar3 + 0x1f0)) * 4);
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar10;
  FUN_005b0690(this_00,(float)(((float10)1 - fVar7) * ((float10)fVar9 - fVar8) * (float10)0.5 +
                              fVar8));
  fVar9 = *(float *)(iVar4 + 500 + (uint)(*(uint *)(iVar4 + 0x1fc) < *(uint *)(iVar4 + 0x200)) * 4);
  fVar10 = *(float *)(iVar3 + 500 + (uint)(*(uint *)(iVar3 + 0x1fc) < *(uint *)(iVar3 + 0x200)) * 4)
  ;
  fVar7 = FUN_0040101d(*(float *)((int)this + 0x10) * 3.1415927);
  fVar8 = (float10)fVar10;
  FUN_005b06e0(this_00,(float)(((float10)1 - fVar7) * ((float10)fVar9 - fVar8) * (float10)0.5 +
                              fVar8));
  if (*(float *)((int)this + 0x10) != 1.0) {
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar6 = InterlockedDecrement(piVar1 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar6 = InterlockedDecrement(piVar1 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (this_00 != (void *)0x0) {
      piVar1 = (int *)(*(int *)(*(int *)((int)this_00 + 4) + 4) + 4 + (int)this_00);
      uVar6 = InterlockedDecrement(piVar1 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    return 0;
  }
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (this_00 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)this_00 + 4) + 4) + 4 + (int)this_00);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

