// FUN_00aee332 at 00aee332

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_00aee332(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0xaee33f;
  iVar1 = *param_1;
  if ((iVar1 < 0x1000) && (-1 < iVar1)) {
    _memset(local_1004,0,0x1000);
    FUN_00af6c64(local_1004,param_1 + 1,iVar1);
    for (iVar2 = iVar1 + -2; -1 < iVar2; iVar2 = iVar2 + -1) {
      local_1004[iVar2] = local_1004[iVar2] ^ local_1004[iVar2 + 1];
    }
    iVar2 = iVar1 + 1;
    if (param_3 < iVar1 + 1) {
      iVar2 = param_3;
    }
    FUN_00af6c64(param_2,local_1004,iVar2);
    param_1 = param_2;
  }
  return param_1;
}

