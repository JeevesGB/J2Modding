// FUN_00430e55 at 00430e55

undefined4 * FUN_00430e55(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  puVar3 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar3[1] = &DAT_0071ab28;
  puVar3[0x26] = &DAT_0071ab30;
  puVar3[0x38] = jet::public_interface::IInterface::vftable;
  puVar3[0x39] = 0x4001;
  FUN_00418c6a(param_2,param_3);
  puVar1 = puVar3 + 0x25;
  *puVar1 = jet::public_interface::IWorldViewDependency::vftable;
  *(undefined ***)(*(int *)(puVar3[0x26] + 4) + 4 + (int)puVar1) =
       jet::public_interface::IWorldViewDependency::vftable;
  *puVar1 = CReflectionPlane::vftable;
  *puVar3 = CReflectionPlane::vftable;
  *(undefined ***)(*(int *)(puVar3[1] + 4) + 4 + (int)puVar3) = CReflectionPlane::vftable;
  piVar2 = puVar3 + 0x27;
  *piVar2 = 0;
  puVar3[0x28] = 0;
  puVar3[0x29] = 0;
  puVar3[0x2a] = 0;
  puVar3[0x36] = 0x200;
  puVar3[0x37] = 0;
  FUN_005d0680((int *)&param_1);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_1);
  FUN_005b7a60(*piVar2);
  (**(code **)(*(int *)puVar3[6] + 0x5c))(&param_1,piVar2,"Reflection");
  FUN_0044acb6();
  FUN_0040c332((int *)&param_1);
  FUN_005c7ed0(puVar3[0x28],0x800000);
  FUN_005c7fa0(puVar3[0x28],0x1000);
  piVar2 = puVar3 + 0x2c;
  *piVar2 = 0;
  (**(code **)(**(int **)(puVar3[3] + 300) + 0x20))(0,piVar2);
  if (*piVar2 != 0) {
    param_1 = (undefined4 *)puVar3[3];
    piVar4 = (int *)FUN_005d43e0("reflectionTexture");
    uVar5 = FUN_0059fe10(param_1,*piVar2,piVar4);
    puVar3[0x37] = uVar5;
    if (param_3 != 0) {
      FUN_0056f0d0();
    }
  }
  (**(code **)(**(int **)(puVar3[3] + 300) + 8))(puVar3 + 0x2d,puVar3 + 0x31);
  puVar3[0x2b] = 0;
  (**(code **)(PTR_vftable_00779120 + 0xc))();
  if (DAT_00779128 == (undefined4 *)(DAT_00779124 + DAT_0077912c * 4)) {
    uVar6 = ((uint)(DAT_0077912c * 3) >> 1) + 1;
    if (DAT_0077912c == 0) {
      uVar6 = 1;
    }
    FUN_00499865(uVar6);
  }
  puVar1 = DAT_00779128;
  DAT_00779128 = DAT_00779128 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar3;
  }
  (**(code **)(PTR_vftable_00779120 + 4))();
  return puVar3;
}

