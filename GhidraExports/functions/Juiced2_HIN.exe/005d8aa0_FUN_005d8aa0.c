// FUN_005d8aa0 at 005d8aa0

void FUN_005d8aa0(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *unaff_EDI;
  
  *(undefined ***)((int)unaff_EDI + *(int *)(*unaff_EDI + 4)) =
       jet::public_interface::
       INamedObjectTracker<class_jet::public_interface::IMaterialEffect,struct_jet::internal::MaterialEffectTrackerOptions,1>
       ::vftable;
  *(int *)(*(int *)(*unaff_EDI + 4) + -4 + (int)unaff_EDI) = *(int *)(*unaff_EDI + 4) + -0x18;
  FUN_005d8c00();
  puVar1 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  unaff_EDI[4] = (int)lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  return;
}

