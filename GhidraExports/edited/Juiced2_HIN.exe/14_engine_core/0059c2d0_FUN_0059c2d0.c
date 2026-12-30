// FUN_0059c2d0 at 0059c2d0

int * FUN_0059c2d0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  param_2 = (int *)0x0;
  *param_1 = (int)&PTR_00730b48;
  param_1[0xb] = (int)jet::public_interface::IInterface::vftable;
  param_1[0xc] = 0x4001;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) =
       jet::public_interface::
       INamedObjectTracker<class_jet::public_interface::IGeometry,struct_jet::internal::GeometryTrackerOptions,0>
       ::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  FUN_005f2cd0();
  FUN_0056e170();
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) =
       jet::public_interface::IGeometryMgr::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (*piVar2 != 0) {
    InterlockedIncrement((LONG *)(*piVar2 + 4));
    iVar1 = param_1[8];
    param_1[8] = *piVar2;
    if (iVar1 != 0) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
    }
  }
  param_1[9] = 1;
  FUN_005f34c0(&param_2);
  FUN_0061b8d0((int *)(*piVar2 + 0xc));
  if (param_2 != (int *)0x0) {
    FUN_0056f130();
  }
  return param_1;
}

