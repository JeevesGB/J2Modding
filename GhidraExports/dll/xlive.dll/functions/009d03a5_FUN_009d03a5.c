// FUN_009d03a5 at 009d03a5

int FUN_009d03a5(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0093c158(param_1,PTR_u_CommunityBar_xur_00a6ccf4,0,&param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_00938c90(param_2,param_1);
    if (-1 < iVar1) {
      *param_3 = param_1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

