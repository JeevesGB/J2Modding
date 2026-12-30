// FUN_005da460 at 005da460

void __thiscall FUN_005da460(void *this,int param_1,char *param_2)

{
  char cVar1;
  int *in_EAX;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  undefined4 uVar6;
  
  *in_EAX = (int)IJETMaterial::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = IJETMaterial::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 8) + 4 + (int)in_EAX) = IJETMaterial::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x10;
  in_EAX[3] = 0;
  *in_EAX = (int)CJETMaterial_Base::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CJETMaterial_Base::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 8) + 4 + (int)in_EAX) = CJETMaterial_Base::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x20;
  in_EAX[4] = 0;
  in_EAX[7] = DAT_007a0d04;
  DAT_007a0d04 = DAT_007a0d04 + 1;
  in_EAX[5] = param_1;
  in_EAX[6] = 0;
  in_EAX[2] = (int)this;
  if (param_1 != 0) {
    if ((int)this < 0x10000) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + param_1 + 8));
    }
    if (param_2 != (char *)0x0) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      piVar3 = FUN_00571db0();
      pcVar2 = (char *)FUN_0056e300(pcVar2 + (1 - (int)(param_2 + 1)),0x10,0,0,piVar3);
      in_EAX[6] = (int)pcVar2;
      do {
        cVar1 = *param_2;
        *pcVar2 = cVar1;
        param_2 = param_2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    FUN_005d5a10(param_1);
  }
  if (DAT_007a0dfc != 0) {
    (**(code **)*in_EAX)("Material_ConstColour");
    uVar6 = 0xffff00ff;
    FUN_0047ef89();
    pcVar2 = "Colour";
    iVar4 = (**(code **)(*in_EAX + 0x10))("Colour",uVar6);
    unaff_ESI[2] = iVar4;
    unaff_ESI[3] = 1;
    FUN_005d3d60((int)in_EAX,(int *)&stack0xffffffec,pcVar2);
    uVar5 = InterlockedDecrement(unaff_ESI + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*unaff_ESI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

