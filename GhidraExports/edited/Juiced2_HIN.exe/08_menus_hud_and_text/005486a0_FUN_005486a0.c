// FUN_005486a0 at 005486a0

void FUN_005486a0(int *param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int unaff_ESI;
  uint uVar10;
  float10 fVar11;
  float afStack_c [2];
  
  *(int *)(unaff_ESI + 0x6c) = param_1[0x1b];
  *(int *)(unaff_ESI + 0x70) = param_1[0x1c];
  *(int *)(unaff_ESI + 0x74) = param_1[0x1d];
  *(int *)(unaff_ESI + 0x78) = param_1[0x1e];
  *(ushort *)(unaff_ESI + 0x7c) =
       *(ushort *)(unaff_ESI + 0x7c) ^ (*(byte *)(unaff_ESI + 0x7c) ^ *(byte *)(param_1 + 0x1f)) & 3
  ;
  *(int *)(unaff_ESI + 0xac) = param_1[0x2b];
  *(int *)(unaff_ESI + 0xb0) = param_1[0x2c];
  *(ushort *)(unaff_ESI + 0x7c) =
       *(ushort *)(unaff_ESI + 0x7c) ^
       (*(byte *)(unaff_ESI + 0x7c) ^ *(byte *)(param_1 + 0x1f)) & 0x40;
  *(ushort *)(unaff_ESI + 0x7c) =
       (*(ushort *)(param_1 + 0x1f) ^ *(ushort *)(unaff_ESI + 0x7c)) & 0x200 ^
       *(ushort *)(unaff_ESI + 0x7c);
  *(short *)(unaff_ESI + 0xb4) = (short)param_1[0x2d];
  *(undefined2 *)(unaff_ESI + 0xb6) = *(undefined2 *)((int)param_1 + 0xb6);
  *(short *)(unaff_ESI + 0xb8) = (short)param_1[0x2e];
  *(int *)(unaff_ESI + 0xbc) = param_1[0x2f];
  *(ushort *)(unaff_ESI + 0x7c) =
       *(ushort *)(unaff_ESI + 0x7c) ^ (*(byte *)(unaff_ESI + 0x7c) ^ *(byte *)(param_1 + 0x1f)) & 4
  ;
  uVar6 = (byte)(*(byte *)(param_1 + 0x1f) ^ (byte)*(ushort *)(unaff_ESI + 0x7c)) & 0x20 ^
          *(ushort *)(unaff_ESI + 0x7c);
  *(ushort *)(unaff_ESI + 0x7c) = uVar6;
  uVar6 = (byte)(*(byte *)(param_1 + 0x1f) ^ (byte)uVar6) & 8 ^ uVar6;
  *(ushort *)(unaff_ESI + 0x7c) = uVar6;
  uVar6 = (byte)(*(byte *)(param_1 + 0x1f) ^ (byte)uVar6) & 0x10 ^ uVar6;
  *(ushort *)(unaff_ESI + 0x7c) = uVar6;
  uVar6 = (*(ushort *)(param_1 + 0x1f) ^ uVar6) & 0x100 ^ uVar6;
  *(ushort *)(unaff_ESI + 0x7c) = uVar6;
  *(ushort *)(unaff_ESI + 0x7c) = (*(ushort *)(param_1 + 0x1f) ^ uVar6) & 0x400 ^ uVar6;
  *(int *)(unaff_ESI + 0xc0) = param_1[0x30];
  *(int *)(unaff_ESI + 0xc4) = param_1[0x31];
  *(int *)(unaff_ESI + 0x80) = param_1[0x20];
  *(int *)(unaff_ESI + 0x84) = param_1[0x21];
  *(int *)(unaff_ESI + 0x88) = param_1[0x22];
  *(int *)(unaff_ESI + 0x8c) = param_1[0x23];
  *(int *)(unaff_ESI + 0x90) = param_1[0x20];
  *(int *)(unaff_ESI + 0x94) = param_1[0x21];
  *(int *)(unaff_ESI + 0x98) = param_1[0x22];
  *(int *)(unaff_ESI + 0x9c) = param_1[0x23];
  *(int *)(unaff_ESI + 0xa0) = param_1[0x28];
  *(int *)(unaff_ESI + 0xa4) = param_1[0x29];
  *(int *)(unaff_ESI + 0xa8) = param_1[0x2a];
  fVar11 = (float10)(**(code **)(*param_1 + 0x24))();
  afStack_c[0] = (float)fVar11;
  uVar9 = (uint)(*(uint *)(unaff_ESI + 0xd0) < *(uint *)(unaff_ESI + 0xd4));
  if (*(uint *)(unaff_ESI + 0xd0 + uVar9 * 4) < DAT_007698c0) {
    uVar9 = 1 - uVar9;
    *(uint *)(unaff_ESI + 0xd0 + uVar9 * 4) = DAT_007698c0;
  }
  pfVar1 = (float *)(unaff_ESI + 200 + uVar9 * 4);
  if (pfVar1 != afStack_c) {
    *pfVar1 = afStack_c[0];
  }
  fVar11 = (float10)(**(code **)(*param_1 + 0x28))();
  uVar5 = DAT_007698c0;
  afStack_c[0] = (float)fVar11;
  uVar9 = (uint)(*(uint *)(unaff_ESI + 0xe0) < *(uint *)(unaff_ESI + 0xe4));
  if (*(uint *)(unaff_ESI + 0xe0 + uVar9 * 4) < DAT_007698c0) {
    uVar9 = 1 - uVar9;
    *(uint *)(unaff_ESI + 0xe0 + uVar9 * 4) = DAT_007698c0;
  }
  pfVar1 = (float *)(unaff_ESI + 0xd8 + uVar9 * 4);
  if (pfVar1 != afStack_c) {
    *pfVar1 = afStack_c[0];
  }
  uVar2 = param_1[0x44];
  uVar9 = param_1[0x45];
  uVar10 = (uint)(*(uint *)(unaff_ESI + 0x110) < *(uint *)(unaff_ESI + 0x114));
  if (*(uint *)(unaff_ESI + 0x110 + uVar10 * 4) < uVar5) {
    uVar10 = 1 - uVar10;
    *(uint *)(unaff_ESI + 0x110 + uVar10 * 4) = uVar5;
  }
  piVar7 = (int *)(unaff_ESI + 0x108 + uVar10 * 4);
  if (piVar7 != param_1 + (uVar2 < uVar9) + 0x42) {
    *piVar7 = param_1[(uVar2 < uVar9) + 0x42];
  }
  uVar2 = param_1[0x48];
  uVar9 = param_1[0x49];
  uVar10 = (uint)(*(uint *)(unaff_ESI + 0x120) < *(uint *)(unaff_ESI + 0x124));
  if (*(uint *)(unaff_ESI + 0x120 + uVar10 * 4) < uVar5) {
    uVar10 = 1 - uVar10;
    *(uint *)(unaff_ESI + 0x120 + uVar10 * 4) = uVar5;
  }
  piVar7 = (int *)(unaff_ESI + 0x118 + uVar10 * 4);
  if (piVar7 != param_1 + (uVar2 < uVar9) + 0x46) {
    *piVar7 = param_1[(uVar2 < uVar9) + 0x46];
  }
  fVar11 = (float10)(**(code **)(*param_1 + 0x14))();
  afStack_c[0] = (float)fVar11;
  uVar9 = (uint)(*(uint *)(unaff_ESI + 0xf0) < *(uint *)(unaff_ESI + 0xf4));
  if (*(uint *)(unaff_ESI + 0xf0 + uVar9 * 4) < DAT_007698c0) {
    uVar9 = 1 - uVar9;
    *(uint *)(unaff_ESI + 0xf0 + uVar9 * 4) = DAT_007698c0;
  }
  pfVar1 = (float *)(unaff_ESI + 0xe8 + uVar9 * 4);
  if (pfVar1 != afStack_c) {
    *pfVar1 = afStack_c[0];
  }
  fVar11 = (float10)(**(code **)(*param_1 + 0x18))();
  afStack_c[0] = (float)fVar11;
  uVar9 = (uint)(*(uint *)(unaff_ESI + 0x100) < *(uint *)(unaff_ESI + 0x104));
  if (*(uint *)(unaff_ESI + 0x100 + uVar9 * 4) < DAT_007698c0) {
    uVar9 = 1 - uVar9;
    *(uint *)(unaff_ESI + 0x100 + uVar9 * 4) = DAT_007698c0;
  }
  pfVar1 = (float *)(unaff_ESI + 0xf8 + uVar9 * 4);
  if (pfVar1 != afStack_c) {
    *pfVar1 = afStack_c[0];
  }
  *(ushort *)(unaff_ESI + 0x128) =
       *(ushort *)(unaff_ESI + 0x128) ^
       (*(byte *)(unaff_ESI + 0x128) ^ *(byte *)(param_1 + 0x4a)) & 1;
  *(ushort *)(unaff_ESI + 0x128) =
       (byte)(*(byte *)(param_1 + 0x4a) ^ (byte)*(ushort *)(unaff_ESI + 0x128)) & 0xe ^
       *(ushort *)(unaff_ESI + 0x128);
  *(undefined1 *)(unaff_ESI + 0x12f) = *(undefined1 *)((int)param_1 + 0x12f);
  *(undefined1 *)(unaff_ESI + 0x12e) = *(undefined1 *)((int)param_1 + 0x12e);
  *(undefined1 *)(unaff_ESI + 0x12d) = *(undefined1 *)((int)param_1 + 0x12d);
  *(char *)(unaff_ESI + 300) = (char)param_1[0x4b];
  *(ushort *)(unaff_ESI + 0x7c) =
       *(ushort *)(unaff_ESI + 0x7c) ^
       (*(byte *)(unaff_ESI + 0x7c) ^ *(byte *)(param_1 + 0x1f)) & 0x80;
  iVar3 = param_1[0x4c];
  if (iVar3 != *(int *)(unaff_ESI + 0x130)) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = *(int *)(unaff_ESI + 0x130);
    *(int *)(unaff_ESI + 0x130) = param_1[0x4c];
    if (iVar3 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar9 = InterlockedDecrement(piVar7 + 1);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  *(ushort *)(unaff_ESI + 0x128) =
       *(ushort *)(unaff_ESI + 0x128) ^
       (*(byte *)(unaff_ESI + 0x128) ^ *(byte *)(param_1 + 0x4a)) & 0x10;
  *(ushort *)(unaff_ESI + 0x128) =
       (byte)(*(byte *)(param_1 + 0x4a) ^ (byte)*(ushort *)(unaff_ESI + 0x128)) & 0x20 ^
       *(ushort *)(unaff_ESI + 0x128);
  *(int *)(unaff_ESI + 0x134) = param_1[0x4d];
  *(int *)(unaff_ESI + 0x13c) = param_1[0x4f];
  *(char *)(unaff_ESI + 0x140) = (char)param_1[0x50];
  if (*(int *)(unaff_ESI + 0x138) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x138));
    *(undefined4 *)(unaff_ESI + 0x138) = 0;
  }
  if (param_1[0x4e] != 0) {
    piVar7 = FUN_00571db0();
    puVar8 = (undefined4 *)FUN_0056e300(0x10,8,0,0,piVar7);
    if (puVar8 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)param_1[0x4e];
      *puVar8 = *puVar4;
      puVar8[1] = puVar4[1];
      puVar8[2] = puVar4[2];
      *(undefined4 **)(unaff_ESI + 0x138) = puVar8;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x138) = 0;
  }
  return;
}

