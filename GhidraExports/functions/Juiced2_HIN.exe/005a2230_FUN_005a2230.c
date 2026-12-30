// FUN_005a2230 at 005a2230

undefined4 * FUN_005a2230(int *param_1,char *param_2)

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
  FUN_005a25f0((int *)&param_1,param_2);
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
  *piVar2 = (int)jet::public_interface::IGeometry::vftable;
  *(undefined ***)(*(int *)(piVar2[2] + 4) + 8 + (int)piVar2) =
       jet::public_interface::IGeometry::vftable;
  iVar1 = *(int *)(piVar2[2] + 4);
  *(int *)(iVar1 + 4 + (int)piVar2) = iVar1 + -0x24;
  piVar2[7] = 0;
  piVar2[6] = 0;
  piVar2[5] = 0;
  piVar2[9] = 0;
  return piVar2;
}

