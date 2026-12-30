// FUN_0040ece3 at 0040ece3

void FUN_0040ece3(float param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_10 [12];
  
  if (in_EAX < 0) {
    return;
  }
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_004314b3((int *)((int)param_1 + 0x120));
  }
  iVar3 = DAT_007a08e8;
  *(int *)((int)param_1 + 0x10) = in_EAX;
  iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x3a4) + 0x65c) + in_EAX * 4);
  FUN_004320d2();
  *(undefined4 *)((int)param_1 + 0x400) = *(undefined4 *)(iVar3 + 0xc4);
  *(undefined4 *)((int)param_1 + 0x404) = *(undefined4 *)(iVar3 + 200);
  *(undefined4 *)((int)param_1 + 0x408) = 0;
  *(undefined4 *)((int)param_1 + 0x40c) = 0;
  *(undefined4 *)((int)param_1 + 0x418) = 0;
  *(undefined4 *)((int)param_1 + 0x414) = 0;
  *(undefined4 *)((int)param_1 + 0x410) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x41c) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x424) = 0;
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x438) = 0;
  *(undefined4 *)((int)param_1 + 0x43c) = 0;
  *(undefined4 *)((int)param_1 + 0x440) = 0;
  *(undefined4 *)((int)param_1 + 0x458) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x45c) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  if (*(int *)(iVar3 + 0x114) == 0) {
    if (*(int *)(iVar3 + 0x130) != 0) {
      fVar9 = FUN_0040d723();
      *(float *)((int)param_1 + 0x38) = (float)fVar9;
    }
  }
  else {
    fVar11 = (*(float *)(iVar3 + 0x24) - *(float *)(iVar3 + 0x118)) /
             (*(float *)(iVar3 + 0x11c) - *(float *)(iVar3 + 0x118));
    *(float *)((int)param_1 + 0x38) = fVar11;
    if (0.0 <= fVar11) {
      fVar10 = 1.0;
      if (fVar11 <= 1.0) {
        fVar10 = fVar11;
      }
    }
    else {
      fVar10 = 0.0;
    }
    *(float *)((int)param_1 + 0x38) = fVar10;
  }
  *(undefined4 *)((int)param_1 + 0x464) = 0;
  *(undefined4 *)((int)param_1 + 0x470) = 0;
  *(undefined4 *)((int)param_1 + 0x460) = 0;
  *(undefined4 *)((int)param_1 + 0x46c) = 0x3c23d70a;
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x70) = 0;
  if (*(int *)(iVar3 + 0xf8) != 0) {
    *(undefined4 *)((int)param_1 + 0x508) = 0;
    fVar9 = FUN_0040d723();
    *(float *)((int)param_1 + 0x50c) = (float)(fVar9 + fVar9 + ((float10)1 - fVar9));
    fVar9 = FUN_0040d723();
    if (fVar9 <= (float10)0.5) {
      fVar9 = (float10)*(float *)((int)param_1 + 0x510);
    }
    else {
      fVar9 = FUN_0040d723();
      fVar9 = fVar9 * (float10)DAT_007698f8 + ((float10)1 - fVar9) * (float10)DAT_007733b4;
    }
    *(float *)((int)param_1 + 0x514) = (float)fVar9;
    fVar9 = FUN_0040d723();
    if (fVar9 <= (float10)0.5) {
      *(undefined4 *)((int)param_1 + 0x518) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x518) = 1;
    }
    *(undefined4 *)((int)param_1 + 0x510) = *(undefined4 *)(iVar3 + 0xfc);
  }
  *(undefined4 *)((int)param_1 + 4) = 1;
  *(undefined4 *)((int)param_1 + 0x1c) = 1;
  *(undefined4 *)((int)param_1 + 0x56c) = param_3;
  *(undefined4 *)((int)param_1 + 0x1d4) = 0;
  *(undefined4 *)((int)param_1 + 0x344) = 0;
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)((int)param_1 + 0x48c) = 0;
  *(undefined4 *)((int)param_1 + 0x490) = 0;
  *(undefined4 *)((int)param_1 + 0x498) = 0;
  *(undefined4 *)((int)param_1 + 0x49c) = 0;
  puVar7 = (undefined4 *)(iVar3 + 0x30c);
  puVar8 = (undefined4 *)((int)param_1 + 0x534);
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (undefined4 *)(iVar3 + 0x2f0);
  puVar8 = (undefined4 *)((int)param_1 + 0x550);
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(int *)((int)param_1 + 0x14) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)((int)param_1 + 0x1d8) = *(undefined4 *)(iVar3 + 0x10);
    uVar2 = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)((int)param_1 + 0x494) = 0;
    *(undefined4 *)((int)param_1 + 0x1e0) = uVar2;
    *(undefined4 *)((int)param_1 + 0x488) = 0;
    *(undefined4 *)((int)param_1 + 0x1dc) = *(undefined4 *)((int)param_1 + 0x1d8);
  }
  else {
    iVar6 = *(int *)((int)param_1 + 0x120);
    iVar5 = *(int *)((int)param_1 + 0x14c);
    iVar6 = (uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30 + iVar6 + 100;
    uVar4 = *(uint *)(iVar5 + 0xc4);
    uVar1 = *(uint *)(iVar5 + 200);
    *(undefined4 *)((int)param_1 + 0x494) = 0;
    *(undefined4 *)((int)param_1 + 0x1e0) = *(undefined4 *)((int)param_1 + 0x150);
    *(undefined4 *)((int)param_1 + 0x488) = 0;
    *(undefined4 *)((int)param_1 + 0x17c) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)((int)param_1 + 0x180) = *(undefined4 *)(iVar6 + 0x1c);
    *(undefined4 *)((int)param_1 + 0x184) = *(undefined4 *)(iVar6 + 0x2c);
    iVar6 = (uint)(uVar4 < uVar1) * 0x30 + iVar5 + 100;
    *(undefined4 *)((int)param_1 + 0x2fc) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)((int)param_1 + 0x300) = *(undefined4 *)(iVar6 + 0x1c);
    *(undefined4 *)((int)param_1 + 0x304) = *(undefined4 *)(iVar6 + 0x2c);
    if (*(int *)((int)param_1 + 0x124) == 0) {
      FUN_004320d2();
      *(undefined4 *)((int)param_1 + 0x1d8) = 0x3f000000;
    }
    else {
      iVar6 = *(int *)(*(int *)((int)param_1 + 0x124) + 0x24);
      *(undefined4 *)((int)param_1 + 0x1d8) =
           *(undefined4 *)
            (iVar6 + 0x138 + (uint)(*(uint *)(iVar6 + 0x140) < *(uint *)(iVar6 + 0x144)) * 4);
    }
    fVar11 = *(float *)((int)param_1 + 0x1d8) * 114.59494;
    *(float *)((int)param_1 + 0x1d8) = fVar11;
    *(float *)((int)param_1 + 0x1dc) = fVar11;
  }
  if (*(int *)(iVar3 + 0x344) != 0) {
    *(float *)((int)param_1 + 0x4a0) = *(float *)(iVar3 + 0x24) * 0.017453292;
  }
  FUN_0040f9bb((undefined4 *)((int)param_1 + 0x19c),*(byte *)(iVar3 + 0x5c),*(byte *)(iVar3 + 0x5d))
  ;
  FUN_0040f9bb((undefined4 *)((int)param_1 + 0x1b8),*(byte *)(iVar3 + 0x5e),*(byte *)(iVar3 + 0x5f))
  ;
  FUN_0040f9bb((undefined4 *)((int)param_1 + 0x30c),*(byte *)(iVar3 + 0x60),*(byte *)(iVar3 + 0x61))
  ;
  FUN_0040f9bb((undefined4 *)((int)param_1 + 0x328),*(byte *)(iVar3 + 0x62),*(byte *)(iVar3 + 99));
  if (*(int *)(iVar3 + 0x37c) == 0) {
    if (*(int *)(iVar3 + 0x3b4) == 0) goto LAB_0040f16d;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
  }
  iVar5 = FUN_0041831d(local_10);
  puVar7 = (undefined4 *)(*(int *)(iVar5 + 4) + 0x2c);
  puVar8 = (undefined4 *)((int)param_1 + 0x74);
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0042a282((int)local_10);
LAB_0040f16d:
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb0) != 0) {
    fVar9 = FUN_0040d723();
    *(float *)((int)param_1 + 0x50c) = (float)(((float10)1 - fVar9) * (float10)0.5 + fVar9);
    fVar9 = FUN_0040d723();
    *(undefined4 *)((int)param_1 + 0x518) = 1;
    *(float *)((int)param_1 + 0x514) =
         (float)(fVar9 * (float10)DAT_007733b4 + ((float10)1 - fVar9) * (float10)DAT_00768d24);
  }
  if (((byte)*(undefined4 *)(iVar3 + 0x68) & 0xf0) == 0x40) {
    FUN_0040f29a(param_1,(int)param_1 + 0x274,*(char **)(iVar3 + 0x30),0);
  }
  if (((byte)*(undefined4 *)(iVar3 + 0x68) & 0xf0) == 0x50) {
    FUN_0040f6da((int)param_1 + 0x274,*(char **)(iVar3 + 0x30));
  }
  if (((byte)*(undefined4 *)(iVar3 + 0x68) & 0xf) == 4) {
    FUN_0040f29a(param_1,(int)param_1 + 0x378,*(char **)(iVar3 + 0x54),1);
  }
  if (((byte)*(undefined4 *)(iVar3 + 0x68) & 0xf) == 5) {
    FUN_0040f6da((int)param_1 + 0x378,*(char **)(iVar3 + 0x54));
  }
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28) + 0x3c))();
  }
  FUN_0040ec9c((int)param_1);
  return;
}

