// FUN_0087d13f at 0087d13f

void __thiscall FUN_0087d13f(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_3;
  if ((((iVar3 == 4) || (iVar3 == 2)) || (iVar3 == 3)) ||
     ((iVar3 == 1 || ((iVar3 == 6 && ((short)param_3[1] != 0)))))) {
    iVar3 = FUN_0087cf97(PTR_u_SelectPlayer_xur_00a69304,&param_3,&param_2);
    if (-1 < iVar3) {
      FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_3,*(undefined1 *)(DAT_00a7900c + 0x6b8));
    }
  }
  else if ((short)param_3[1] != 0) {
    piVar2 = (int *)(DAT_00a7900c + 0x1d0);
    if (*piVar2 != 0) {
      puVar1 = (undefined4 *)*piVar2;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined4 *)(*piVar2 + 8) = param_2;
    }
    FUN_0087987a(0);
  }
  return;
}

