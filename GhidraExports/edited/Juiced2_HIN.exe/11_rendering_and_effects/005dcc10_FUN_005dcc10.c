// FUN_005dcc10 at 005dcc10

void FUN_005dcc10(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *this;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  uint unaff_ESI;
  int *piVar9;
  int iVar10;
  uint uStack_4c;
  char cStack_48;
  char acStack_47 [23];
  char acStack_30 [8];
  undefined1 local_28 [36];
  
  (**(code **)(*(int *)*param_2 + 0x14))(local_28,0x20);
  FUN_0040cb25(acStack_30);
  FUN_005dd850(param_2);
  uVar4 = FUN_005d5260(param_2);
  *(uint *)(param_1 + 0x24) = uVar4;
  (**(code **)(*(int *)*param_2 + 0x14))(&uStack_4c,4);
  piVar9 = (int *)(param_1 + 0x18);
  FUN_005dd1f0(piVar9);
  FUN_005dd230(piVar9);
  FUN_005dd1b0();
  uStack_4c = 0;
  if (unaff_ESI != 0) {
    iVar10 = 0;
    do {
      iVar2 = *piVar9;
      (**(code **)(*(int *)*param_2 + 0x14))(&cStack_48,0x10);
      iVar3 = *(int *)(iVar2 + iVar10);
      if (iVar3 != 0) {
        FUN_0056e3b0(iVar3);
      }
      iVar3 = 0;
      cVar1 = cStack_48;
      while (cVar1 != '\0') {
        cVar1 = acStack_47[iVar3];
        iVar3 = iVar3 + 1;
      }
      piVar5 = FUN_00571db0();
      pcVar6 = (char *)FUN_0056e300(iVar3 + 1,0x10,0,0,piVar5);
      *(int *)(iVar2 + iVar10) = (int)pcVar6;
      pcVar8 = &cStack_48;
      cVar1 = cStack_48;
      while (cVar1 != '\0') {
        pcVar8 = pcVar8 + 1;
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar8;
      }
      *pcVar6 = '\0';
      FUN_005dd850(param_2);
      *(char *)(*piVar9 + 4 + iVar10) = (char)uStack_4c;
      uStack_4c = uStack_4c + 1;
      iVar10 = iVar10 + 0x1c;
    } while (uStack_4c < unaff_ESI);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  this = *(void **)(*(int *)(DAT_007d4710 + 0xc) + *(int *)(param_1 + 0x24) * 4);
  pbVar7 = FUN_005ddec0(this,(byte *)"NORMALRENDERING");
  if (pbVar7 != (byte *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"LIGHTMAPGEN");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SHADOWMAPGEN");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"INTEREFLECTIONGEN");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SHADOWBUFFERGEN");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"EXPENSIVERENDERING");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x41;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"NOTEXTURING");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SHADERLOD1");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SHADERLOD2");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x100;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"STANDARD_SHADER_LOD1");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x200;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"STANDARD_SHADER_LOD2");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x400;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"STANDARD_SHADER_LOD3");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x800;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SIMPLE_SHADER1");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x1000;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SIMPLE_SHADER2");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x2000;
  }
  pbVar7 = FUN_005ddec0(this,(byte *)"SIMPLE_SHADER3");
  if (pbVar7 != (byte *)0x0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x4000;
  }
  return;
}

