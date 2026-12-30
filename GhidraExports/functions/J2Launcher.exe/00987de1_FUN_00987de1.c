// FUN_00987de1 at 00987de1

undefined4 __thiscall
FUN_00987de1(undefined4 param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  iVar4 = *param_2;
  local_8 = param_1;
  while( true ) {
    if (iVar4 == param_3) {
      return 0;
    }
    piVar2 = (int *)FUN_00987d33(&local_8,*param_4,param_5,iVar4);
    iVar1 = *piVar2;
    if ((iVar1 != param_5) &&
       (iVar3 = FUN_00987ce0(iVar4,param_3,iVar1,param_5,param_6), iVar3 == param_6)) break;
    iVar4 = iVar4 + 4;
  }
  *param_2 = iVar4;
  *param_4 = iVar1;
  return 1;
}

