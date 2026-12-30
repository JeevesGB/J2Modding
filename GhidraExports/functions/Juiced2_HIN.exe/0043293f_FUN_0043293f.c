// FUN_0043293f at 0043293f

undefined4 * FUN_0043293f(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_8;
  
  iVar2 = DAT_007a0f48;
  param_1[1] = &DAT_0071ac34;
  param_1[0x6a] = jet::public_interface::IInterface::vftable;
  param_1[0x6b] = 0x4001;
  FUN_0062acc0(param_2,iVar2);
  *param_1 = CContrails::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CContrails::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x1a4;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  FUN_004332f2(&local_18);
  iVar3 = FUN_006285d0(iVar2,"contrail");
  param_1[0x52] = iVar3;
  uVar1 = *(undefined4 *)(iVar3 + 0xc4);
  param_1[0x66] = 0x3f000000;
  param_1[0x67] = DAT_00768d24;
  param_1[0x57] = uVar1;
  param_1[0x68] = 0x14;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  FUN_0043331c((int)(param_1 + 0x58));
  FUN_0056f110();
  piVar4 = param_1;
  if ((*(uint *)((int)param_1 + *(int *)(param_1[1] + 4) + 8) & 0x40000000) != 0) {
    FUN_0056f130();
    piVar4 = (int *)0x0;
  }
  local_8 = piVar4;
  if (piVar4 != (int *)0x0) {
    iVar3 = FUN_0056f040(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
    if (iVar3 != 0) goto LAB_00432a72;
  }
  piVar4 = (int *)0x0;
LAB_00432a72:
  param_2 = piVar4;
  FUN_00628b00(iVar2,(int *)&param_2);
  FUN_0040c332((int *)&param_2);
  FUN_004332d7();
  return param_1;
}

