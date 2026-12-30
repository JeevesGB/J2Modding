// FUN_0061be10 at 0061be10

undefined4 * FUN_0061be10(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  int *piVar4;
  
  piVar2 = param_1;
  param_1 = (int *)0x0;
  piVar4 = (int *)*in_EAX;
  if (piVar4 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar4));
  }
  param_1 = piVar4;
  FUN_0061c1c0((int *)&param_1,param_2);
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *piVar2 = (int)jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(piVar2[1] + 4) + (int)piVar2) = *(int *)(piVar2[1] + 4) + -8;
  *piVar2 = (int)jet::public_interface::ITexture::vftable;
  *(undefined ***)(*(int *)(piVar2[2] + 4) + 8 + (int)piVar2) =
       jet::public_interface::ITexture::vftable;
  iVar1 = *(int *)(piVar2[2] + 4);
  *(int *)(iVar1 + 4 + (int)piVar2) = iVar1 + -0x18;
  piVar2[5] = 0;
  piVar2[6] = 0;
  if (param_2 != (char *)0x0) {
    FUN_0040cb25(param_2);
  }
  return piVar2;
}

