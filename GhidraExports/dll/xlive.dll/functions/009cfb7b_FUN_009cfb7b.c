// FUN_009cfb7b at 009cfb7b

undefined4
FUN_009cfb7b(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = param_4;
  puVar2 = param_3;
  iVar1 = param_2;
  if (param_2 == 1) {
    uVar4 = FUN_00976b7a(param_1,*param_3,*param_4,param_5);
  }
  else {
    param_2 = 0;
    FUN_00976bf6(param_1,*param_3,*param_4,&param_2);
    if (param_2 == 0) {
      uVar4 = 0x80004005;
    }
    else {
      uVar4 = FUN_009cfb7b(param_2,iVar1 + -1,puVar2 + 1,puVar3 + 1,param_5);
    }
  }
  return uVar4;
}

