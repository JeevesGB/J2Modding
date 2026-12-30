// FUN_00480f36 at 00480f36

void FUN_00480f36(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar1 = param_2;
  local_8 = 0;
  iVar2 = (**(code **)(*param_2 + 0x40))();
  if (iVar2 == 0) {
    local_8 = (**(code **)(*piVar1 + 0x38))();
  }
  iVar2 = 10;
  do {
    piVar3 = piVar1;
    FUN_0056f0c0();
    FUN_00480dd9(piVar3);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = (**(code **)(*piVar1 + 0x40))();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*piVar1 + 0x38))();
    param_2 = (int *)(iVar2 - local_8);
    (**(code **)(*piVar1 + 0x20))(&param_2,4);
  }
  FUN_0056f0d0();
  return;
}

