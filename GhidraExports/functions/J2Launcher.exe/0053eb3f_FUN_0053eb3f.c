// FUN_0053eb3f at 0053eb3f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0053eb3f(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_00cc754e)();
  puVar1 = PTR_FUN_00cc74e2;
  if (iVar2 == 0) {
    return 0;
  }
  s_SETUPAPI_DLL_00c66628._0_4_ = (*(code *)PTR_FUN_00cc74e2)(iVar2,s_SetupDiGetClassDevsA_00c66610)
  ;
  s_SETUPAPI_DLL_00c66628._4_4_ = (*(code *)puVar1)(iVar2,s_SetupDiDestroyDeviceInfoList_00c665f0);
  s_SETUPAPI_DLL_00c66628._8_4_ = (*(code *)puVar1)(iVar2,s_SetupDiEnumDeviceInfo_00c665d8);
  register0x00000000 = (*(code *)puVar1)(iVar2,s_SetupDiGetDeviceRegistryProperty_00c665b4);
  _DAT_00c66638 = (*(code *)puVar1)(iVar2,s_SetupDiRemoveDevice_00c665a0);
  if ((((s_SETUPAPI_DLL_00c66628._0_4_ == 0) || (s_SETUPAPI_DLL_00c66628._4_4_ == 0)) ||
      (s_SETUPAPI_DLL_00c66628._8_4_ == 0)) || ((ram0x00c66634 == 0 || (_DAT_00c66638 == 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

