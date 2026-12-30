// FUN_005eb930 at 005eb930

void FUN_005eb930(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  FUN_0056d770(unaff_ESI);
  FUN_00606b20();
  iVar2 = (**(code **)(**(int **)(DAT_007d472c + 8) + 8))(0x10002);
  unaff_ESI[1] = iVar2;
  DAT_007a0d2c = (int *)(**(code **)(**(int **)(DAT_007d472c + 8) + 8))(0x10001);
  iVar2 = (**(code **)(*(int *)unaff_ESI[1] + 0xc))("Additive");
  unaff_ESI[2] = iVar2;
  iVar2 = (**(code **)(*(int *)unaff_ESI[1] + 0xc))("Opaque");
  unaff_ESI[3] = iVar2;
  iVar2 = (**(code **)(*(int *)unaff_ESI[1] + 0xc))("OpaqueAdditive");
  unaff_ESI[5] = iVar2;
  iVar2 = (**(code **)(*(int *)unaff_ESI[1] + 0xc))("Premult");
  unaff_ESI[6] = iVar2;
  iVar2 = (**(code **)(*(int *)unaff_ESI[1] + 0xc))("Normal");
  piVar1 = DAT_007a0d2c;
  unaff_ESI[7] = iVar2;
  iVar2 = (**(code **)(*piVar1 + 0xc))("Opaque");
  piVar1 = DAT_007a0d2c;
  unaff_ESI[4] = iVar2;
  iVar2 = (**(code **)(*piVar1 + 0xc))("Normal");
  unaff_ESI[8] = iVar2;
  iVar2 = (**(code **)(*(int *)unaff_ESI[1] + 0x10))("BaseTexture");
  unaff_ESI[10] = iVar2;
  return;
}

