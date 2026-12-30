// FUN_0061a600 at 0061a600

int * FUN_0061a600(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  param_1 = (int *)0x0;
  *piVar1 = (int)&PTR_00737970;
  piVar1[0x8f] = (int)jet::public_interface::IInterface::vftable;
  piVar1[0x90] = 0x4001;
  *(undefined ***)((int)piVar1 + *(int *)(*piVar1 + 4)) =
       jet::public_interface::
       INamedObjectTracker<class_jet::public_interface::ITexture,struct_jet::internal::TextureTrackerOptions,0>
       ::vftable;
  *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x18;
  FUN_0060c250();
  FUN_0056e170();
  *(undefined ***)((int)piVar1 + *(int *)(*piVar1 + 4)) =
       jet::public_interface::ITextureMgr::vftable;
  *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x23c;
  piVar3 = piVar1 + 5;
  iVar4 = 1;
  do {
    FUN_00572310(piVar3);
    FUN_00401110(8,0x20,&LAB_0061b690);
    piVar2 = param_2;
    piVar3[0x41] = 0;
    piVar3[0x42] = 0;
    piVar3 = piVar3 + 0x43;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar1[0x8b] = 0;
  piVar1[0x8d] = 0;
  iVar4 = *param_2;
  if (iVar4 != piVar1[0x8b]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    iVar4 = piVar1[0x8b];
    piVar1[0x8b] = *piVar2;
    if (iVar4 != 0) {
      InterlockedDecrement((LONG *)(iVar4 + 4));
    }
  }
  piVar1[0x8c] = 1;
  FUN_005f34c0(&param_1);
  FUN_0061b8d0((int *)(*piVar2 + 0x10));
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  return piVar1;
}

