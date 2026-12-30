// FUN_009292e3 at 009292e3

undefined1 __thiscall FUN_009292e3(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  *param_3 = 0;
  local_8 = 0;
  iVar2 = *param_1;
  while( true ) {
    iVar4 = iVar2;
    if (iVar4 == 0) {
      return 0;
    }
    piVar1 = *(int **)(iVar4 + 4);
    if (piVar1 == param_2) break;
    iVar2 = *(int *)(iVar4 + 0xc);
    local_8 = iVar4;
  }
  uVar3 = (**(code **)(*piVar1 + 8))(piVar1);
  *param_3 = uVar3;
  piVar1 = (int *)(iVar4 + 8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return 1;
  }
  if (iVar4 == *param_1) {
    *param_1 = *(int *)(iVar4 + 0xc);
  }
  else {
    *(int *)(local_8 + 0xc) = *(int *)(iVar4 + 0xc);
  }
  FUN_00936e40(iVar4);
  return 1;
}

