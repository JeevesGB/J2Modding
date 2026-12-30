// FUN_005abc30 at 005abc30

void FUN_005abc30(char *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *unaff_ESI;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *local_11c;
  undefined **local_118;
  char local_110 [4];
  char *local_10c;
  
  local_11c = (undefined4 *)0x0;
  unaff_ESI[1] = &DAT_00731c14;
  unaff_ESI[0x23] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x24] = 0x4001;
  *unaff_ESI = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = IJETAtmosphere::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETAtmosphere::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x88;
  iVar4 = *param_3;
  unaff_ESI[0x1e] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + 4));
  }
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  *(undefined8 *)(unaff_ESI + 2) = 0;
  *(undefined8 *)(unaff_ESI + 4) = 0;
  *(undefined8 *)(unaff_ESI + 6) = 0;
  *(undefined8 *)(unaff_ESI + 8) = 0;
  *(undefined8 *)(unaff_ESI + 10) = 0;
  *(undefined8 *)(unaff_ESI + 0xc) = 0;
  *(undefined8 *)(unaff_ESI + 0xe) = 0;
  *(undefined8 *)(unaff_ESI + 0x10) = 0;
  *(undefined8 *)(unaff_ESI + 0x12) = 0;
  *(undefined8 *)(unaff_ESI + 0x14) = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x19] = 0;
  local_118 = IJETAtmosphereLoader::vftable;
  local_110[0] = '\0';
  local_110[1] = '\0';
  local_110[2] = '\0';
  local_110[3] = '\0';
  local_10c = param_1;
  iVar4 = FUN_00637a30(param_2,&local_118,(int *)&local_11c);
  puVar3 = local_11c;
  if (iVar4 == 0) {
    FUN_004320d2();
    return;
  }
  (**(code **)*local_11c)(0);
  piVar1 = (int *)(*(int *)(puVar3[1] + 4) + 4 + (int)puVar3);
  uVar5 = InterlockedDecrement(piVar1 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  unaff_ESI[0x16] = unaff_ESI[2];
  FUN_005ac270(unaff_ESI[2],(int)unaff_ESI);
  *(undefined4 *)(unaff_ESI[0x16] + 0x1d0) = 0x3f800000;
  DAT_007d472c[0x50] = 0x3f800000;
  *(undefined4 *)(unaff_ESI[0x16] + 0x1d4) = 0;
  (**(code **)(*DAT_007d472c + 0x28))(0);
  iVar4 = unaff_ESI[0x17];
  if (iVar4 == 0) {
    iVar6 = unaff_ESI[0x16];
    fVar10 = *(float *)(iVar6 + 0x20);
    fVar11 = *(float *)(iVar6 + 0x24);
    fVar12 = *(float *)(iVar6 + 0x28);
  }
  else {
    fVar12 = (float)unaff_ESI[0x19];
    iVar6 = unaff_ESI[0x16];
    fVar9 = 1.0 - fVar12;
    fVar10 = *(float *)(iVar6 + 0x20) * fVar9 + *(float *)(iVar4 + 0x20) * fVar12;
    fVar11 = *(float *)(iVar6 + 0x24) * fVar9 + *(float *)(iVar4 + 0x24) * fVar12;
    fVar12 = *(float *)(iVar6 + 0x28) * fVar9 + *(float *)(iVar4 + 0x28) * fVar12;
  }
  *(float *)(iVar6 + 0x2e8) = fVar10 * 0.003921569;
  *(float *)(iVar6 + 0x2ec) = fVar11 * 0.003921569;
  *(float *)(iVar6 + 0x2f0) = fVar12 * 0.003921569;
  *(undefined4 *)(iVar6 + 0x2f4) = 0x3f800000;
  iVar4 = unaff_ESI[0x17];
  if (iVar4 == 0) {
    iVar6 = unaff_ESI[0x16];
    fVar10 = *(float *)(iVar6 + 0x40);
    fVar11 = *(float *)(iVar6 + 0x44);
    fVar12 = *(float *)(iVar6 + 0x48);
  }
  else {
    fVar12 = (float)unaff_ESI[0x19];
    iVar6 = unaff_ESI[0x16];
    fVar9 = 1.0 - fVar12;
    fVar10 = *(float *)(iVar6 + 0x40) * fVar9 + *(float *)(iVar4 + 0x40) * fVar12;
    fVar11 = *(float *)(iVar6 + 0x44) * fVar9 + *(float *)(iVar4 + 0x44) * fVar12;
    fVar12 = *(float *)(iVar6 + 0x48) * fVar9 + *(float *)(iVar4 + 0x48) * fVar12;
  }
  *(float *)(iVar6 + 0x2d8) = fVar10 * 0.003921569;
  *(float *)(iVar6 + 0x2dc) = fVar11 * 0.003921569;
  *(float *)(iVar6 + 0x2e0) = fVar12 * 0.003921569;
  *(undefined4 *)(iVar6 + 0x2e4) = 0x3f800000;
  iVar4 = unaff_ESI[0x17];
  if (iVar4 == 0) {
    iVar6 = unaff_ESI[0x16];
    fVar10 = *(float *)(iVar6 + 0x70);
    fVar11 = *(float *)(iVar6 + 0x74);
    fVar12 = *(float *)(iVar6 + 0x78);
  }
  else {
    fVar12 = (float)unaff_ESI[0x19];
    iVar6 = unaff_ESI[0x16];
    fVar9 = 1.0 - fVar12;
    fVar10 = *(float *)(iVar6 + 0x70) * fVar9 + *(float *)(iVar4 + 0x70) * fVar12;
    fVar11 = *(float *)(iVar6 + 0x74) * fVar9 + *(float *)(iVar4 + 0x74) * fVar12;
    fVar12 = *(float *)(iVar6 + 0x78) * fVar9 + *(float *)(iVar4 + 0x78) * fVar12;
  }
  *(float *)(iVar6 + 0x2c8) = fVar10;
  *(float *)(iVar6 + 0x2cc) = fVar11;
  *(float *)(iVar6 + 0x2d0) = fVar12;
  FUN_005ac400();
  iVar4 = -(int)param_1;
  do {
    cVar2 = *param_1;
    param_1[(int)(local_110 + iVar4)] = cVar2;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  pcVar7 = _strrchr(local_110,0x5c);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = local_110;
  }
  else {
    pcVar7 = pcVar7 + 1;
  }
  pcVar8 = _strrchr(pcVar7,0x2e);
  if (pcVar8 != (char *)0x0) {
    *pcVar8 = '\0';
  }
  pcVar8 = (char *)(unaff_ESI[0x16] + 0x218);
  do {
    cVar2 = *pcVar7;
    *pcVar8 = cVar2;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  return;
}

