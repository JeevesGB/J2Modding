// FUN_005dec40 at 005dec40

undefined4 * FUN_005dec40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_EDI;
  
  switch(in_EAX) {
  case 0:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      *puVar3 = VShaderFloats::vftable;
      puVar3[2] = unaff_EDI;
      (**(code **)(*(int *)*param_2 + 0x14))(puVar3 + 3,4);
      FUN_005dee60();
      return param_1;
    }
    break;
  case 1:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      *puVar3 = PShaderFloats::vftable;
      puVar3[2] = unaff_EDI;
      (**(code **)(*(int *)*param_2 + 0x14))(puVar3 + 3,4);
      FUN_005dee60();
      return param_1;
    }
    break;
  case 2:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      *puVar3 = RenderStates::vftable;
      puVar3[2] = unaff_EDI;
      FUN_005dee60();
      return param_1;
    }
    break;
  case 3:
    piVar2 = FUN_00571db0();
    iVar1 = FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (iVar1 != 0) {
      FUN_005de990(param_2);
      FUN_005dee60();
      return param_1;
    }
    break;
  case 4:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      *puVar3 = ShaderState::vftable;
      puVar3[2] = unaff_EDI;
      puVar3[3] = 0;
      FUN_005dee60();
      return param_1;
    }
    break;
  case 5:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      *puVar3 = ShaderState::vftable;
      puVar3[2] = unaff_EDI;
      puVar3[3] = 1;
      FUN_005dee60();
      return param_1;
    }
    break;
  default:
    *param_1 = 0;
    return param_1;
  }
  FUN_005dee60();
  return param_1;
}

