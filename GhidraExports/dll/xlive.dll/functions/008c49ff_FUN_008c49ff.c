// FUN_008c49ff at 008c49ff

int __thiscall FUN_008c49ff(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_2 == 0) {
    FUN_0086c817(0,0,0,&DAT_00402c3c);
    iVar2 = DAT_00a7b3a0;
    uVar1 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
    iVar2 = FUN_0093c158(uVar1,PTR_u_signinPassport_xur_00a69830,iVar2,&param_2);
    if (-1 < iVar2) {
      *(int **)(DAT_00a7b3a0 + 0x228) = param_2;
      iVar2 = FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_2,
                           *(undefined4 *)(DAT_00a7b3a0 + 0x58));
    }
    *param_3 = 1;
  }
  else {
    iVar2 = 0;
    *param_3 = 0;
  }
  return iVar2;
}

