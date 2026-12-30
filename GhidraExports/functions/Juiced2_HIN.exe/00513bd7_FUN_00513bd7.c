// FUN_00513bd7 at 00513bd7

void FUN_00513bd7(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_004457a3((void *)0x0,0xff464646);
    FUN_004457a3((void *)0x1,0xff464646);
    FUN_004457a3((void *)0x2,0xff464646);
    FUN_004457a3((void *)0x3,0xff464646);
  }
  else {
    FUN_004457a3((void *)0x0,0xffffffff);
    FUN_004457a3((void *)0x1,0xffffffff);
    FUN_004457a3((void *)0x2,0xffffffff);
    FUN_004457a3((void *)0x3,0xffffffff);
    iVar1 = FUN_0056a1a0("DESCRIPTION",0);
    iVar2 = -1;
    FUN_00513f19();
    FUN_004ffe22();
    FUN_00564870(iVar1,iVar2);
  }
  return;
}

