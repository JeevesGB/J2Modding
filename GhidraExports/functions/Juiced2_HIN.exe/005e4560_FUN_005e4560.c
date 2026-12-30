// FUN_005e4560 at 005e4560

void FUN_005e4560(int *param_1,int *param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  char *pcVar4;
  undefined4 uVar5;
  
  unaff_ESI[1] = (int)&DAT_00733234;
  unaff_ESI[0xc] = (int)&DAT_007344bc;
  unaff_ESI[9] = (int)jet::public_interface::IInterface::vftable;
  unaff_ESI[10] = 0x4001;
  unaff_ESI[0xb] = (int)jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xc] + 4) + 0x30 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xc] + 4) + 0x2c + (int)unaff_ESI) = *(int *)(unaff_ESI[0xc] + 4) + -8
  ;
  FUN_005da460((void *)0x18,(int)param_1,param_3);
  *unaff_ESI = (int)CJETMaterial_ShinyOpaque::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_ShinyOpaque::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_ShinyOpaque::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x20;
  if (*param_2 != 0) {
    (**(code **)*unaff_ESI)("Material_ConstColour");
    uVar5 = 0xff00ff00;
    FUN_0047ef89();
    pcVar4 = "Colour";
    iVar2 = (**(code **)(*unaff_ESI + 0x10))("Colour",uVar5);
    piVar1 = param_1;
    param_1[2] = iVar2;
    param_1[3] = 1;
    FUN_005d3d60((int)unaff_ESI,(int *)&param_1,pcVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

