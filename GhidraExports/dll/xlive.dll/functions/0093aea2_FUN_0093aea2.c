// FUN_0093aea2 at 0093aea2

undefined4 FUN_0093aea2(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar3 = FUN_0093eb31(param_1,DAT_00ab6110);
    if (iVar3 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      param_2 = (int *)0x0;
      FUN_00938d27(iVar3,&param_2);
      iVar3 = (int)param_2;
      if ((param_2 == (int *)0x0) || (iVar4 = FUN_0093eb31(param_2,DAT_00ab6114), iVar4 == 0)) {
        uVar2 = 0x80300017;
      }
      else {
        *piVar1 = iVar3;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

