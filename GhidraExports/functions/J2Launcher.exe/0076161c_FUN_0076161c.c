// FUN_0076161c at 0076161c

void FUN_0076161c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*param_1 == 1) {
    uVar3 = 0x18c;
    uVar2 = 3;
    iVar1 = param_1[1] + 0x10;
  }
  else {
    if (*param_1 != 2) {
      return;
    }
    uVar3 = 399;
    uVar2 = 6;
    iVar1 = param_1[1] + 0xc;
  }
  FUN_00766393(iVar1,1,uVar2,s___crypto_x509_x509_lu_c_00c7dae8,uVar3);
  return;
}

