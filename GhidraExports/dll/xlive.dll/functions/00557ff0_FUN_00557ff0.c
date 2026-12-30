// FUN_00557ff0 at 00557ff0

void __thiscall FUN_00557ff0(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),param_2);
  if (-1 < iVar1) {
    puVar2 = PTR_u_legend_B1_00a62b88;
    if (param_2 == 0) {
      puVar2 = PTR_u_btn_v2_Back_00a62b84;
    }
    iVar1 = FUN_0055748c(*(undefined4 *)(param_1 + 0x2c),puVar2);
    if (-1 < iVar1) {
      puVar2 = PTR_u_legend_Y1_00a62b90;
      if (param_2 == 0) {
        puVar2 = PTR_u_btn_v2_Home_00a62b8c;
      }
      FUN_0055748c(*(undefined4 *)(param_1 + 0x34),puVar2);
    }
  }
  return;
}

