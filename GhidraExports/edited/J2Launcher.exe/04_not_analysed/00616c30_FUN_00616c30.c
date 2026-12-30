// FUN_00616c30 at 00616c30

undefined1 __thiscall FUN_00616c30(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  cVar2 = FUN_00616900(param_2);
  if (((cVar2 == '\0') && (cVar2 = FUN_00616850(param_2), cVar2 == '\0')) &&
     (cVar2 = FUN_00616850(param_1), cVar2 == '\0')) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 8))();
  piVar4 = (int *)(**(code **)(*param_1 + 8))();
  iVar1 = *piVar4;
  uVar5 = (**(code **)(*piVar3 + 4))();
  uVar5 = (**(code **)*piVar3)(uVar5);
  (**(code **)(iVar1 + 8))(uVar5);
  return 1;
}

