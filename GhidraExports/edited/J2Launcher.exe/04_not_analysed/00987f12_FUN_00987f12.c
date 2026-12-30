// FUN_00987f12 at 00987f12

int FUN_00987f12(int param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    cVar1 = FUN_00987de1(&param_1,param_2,&param_3,param_4,3);
    if (cVar1 == '\0') break;
    uVar2 = FUN_00987ce0(param_1,param_2,param_3,param_4,0);
    if (2 < uVar2) {
      (*param_5)(param_1,param_3,3);
    }
    param_1 = param_1 + 0xc;
    iVar3 = iVar3 + 3;
    param_3 = param_3 + 0xc;
  }
  return iVar3;
}

