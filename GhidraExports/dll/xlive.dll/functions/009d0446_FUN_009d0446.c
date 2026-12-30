// FUN_009d0446 at 009d0446

void FUN_009d0446(undefined4 param_1,short *param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_2;
  if (*param_2 == 0) {
    psVar1 = &DAT_00402c3c;
  }
  iVar2 = FUN_00883e75(param_1,psVar1);
  if (-1 < iVar2) {
    FUN_00942c3e(param_1,*param_2 != 0);
  }
  return;
}

