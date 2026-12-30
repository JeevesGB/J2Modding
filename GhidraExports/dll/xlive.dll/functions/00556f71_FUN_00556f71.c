// FUN_00556f71 at 00556f71

undefined4 __thiscall FUN_00556f71(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  puVar2 = PTR_u_ico_32x_error_png_00a62ba8;
  if ((((iVar1 == 1) || (puVar2 = PTR_u_ico_32x_warning_png_00a62bac, iVar1 == 2)) ||
      (puVar2 = PTR_u_ico_32x_alert_png_00a62bb0, iVar1 == 3)) && (puVar2 != (undefined *)0x0)) {
    FUN_00501197(DAT_00a6e1ec,&DAT_00403140,puVar2,&DAT_00a71150,0x80);
    *(undefined **)(param_2 + 0x10) = &DAT_00a71150;
    *param_3 = 1;
  }
  return 0;
}

