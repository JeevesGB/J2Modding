// FUN_00b7b68e at 00b7b68e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_00b7b68e(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0xb7b69b;
  iVar1 = *param_1;
  if ((iVar1 < 0x1000) && (-1 < iVar1)) {
    _memset(local_1004,0,0x1000);
    FUN_00b732bc(local_1004,param_1 + 1,iVar1);
    for (iVar2 = iVar1 + -2; -1 < iVar2; iVar2 = iVar2 + -1) {
      local_1004[iVar2] = local_1004[iVar2] ^ local_1004[iVar2 + 1];
    }
    iVar2 = iVar1 + 1;
    if (param_3 < iVar1 + 1) {
      iVar2 = param_3;
    }
    FUN_00b732bc(param_2,local_1004,iVar2);
    param_1 = param_2;
  }
  return param_1;
}

