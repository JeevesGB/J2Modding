// FUN_0053ef70 at 0053ef70

void FUN_0053ef70(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_1[1];
    uVar2 = *param_1;
    bVar4 = FUN_0053e0e0(uVar2,uVar1,param_1[-2]);
    iVar5 = CONCAT31(extraout_var,bVar4);
    puVar3 = param_1;
    while (iVar5 != 0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
      bVar4 = FUN_0053e0e0(uVar2,uVar1,puVar3[-4]);
      puVar3 = puVar3 + -2;
      iVar5 = CONCAT31(extraout_var_00,bVar4);
    }
    *puVar3 = uVar2;
    puVar3[1] = uVar1;
  }
  return;
}

