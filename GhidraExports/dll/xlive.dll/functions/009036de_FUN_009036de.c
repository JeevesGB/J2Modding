// FUN_009036de at 009036de

void FUN_009036de(undefined4 param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00903236(param_1,5,param_2,0x1ec);
  if (iVar1 == 0) {
    memset(param_2,0,0x1ec);
    FUN_009034e1(param_1,param_2);
  }
  return;
}

