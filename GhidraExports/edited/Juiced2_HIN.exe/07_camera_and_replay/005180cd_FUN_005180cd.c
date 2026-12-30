// FUN_005180cd at 005180cd

int FUN_005180cd(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 4;
  iVar2 = param_1 + 0xa8;
  do {
    FUN_00401110(0x1c,5,&LAB_00457dba);
    FUN_00401110(0x1c,4,&LAB_00457dba);
    FUN_00401110(0x1c,3,&LAB_00457dba);
    *(undefined4 *)(iVar2 + 0x104) = 0;
    iVar2 = iVar2 + 0x1b0;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}

