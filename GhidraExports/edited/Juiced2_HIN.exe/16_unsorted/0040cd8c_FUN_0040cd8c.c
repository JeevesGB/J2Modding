// FUN_0040cd8c at 0040cd8c

void FUN_0040cd8c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_00401063(0x38,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)*in_EAX;
    puVar2 = (undefined4 *)in_EAX[1];
    uVar3 = param_1[1];
    param_1 = (undefined4 *)*param_1;
    FUN_005710c0(in_EAX[2]);
    *puVar5 = jet::AsyncHelperTarget::
              AsyncTaskHelp<class_WorldCache*,struct__STL::pair<enum_WorldCache::WorldID,class_jet::smartPtr<class_CachedWorld,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_CachedWorld,class_CachedWorld>_>_>,class_WorldCache*,enum_WorldCache::WorldID>
              ::vftable;
    puVar5[7] = *param_1;
    puVar5[8] = uVar3;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = *puVar1;
    puVar5[0xc] = *puVar2;
    puVar5[0xd] = 0;
  }
  FUN_00453954();
  piVar4 = FUN_005715a0();
  FUN_005714c0(*piVar4,(int *)&param_1);
  puVar5[0xd] = 1;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

