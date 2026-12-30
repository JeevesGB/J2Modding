// FUN_004e1c64 at 004e1c64

undefined1 __thiscall FUN_004e1c64(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  cVar2 = FUN_004e1724(param_2);
  if (((cVar2 == '\0') && (cVar2 = FUN_004e1676(param_2), cVar2 == '\0')) &&
     (cVar2 = FUN_004e1676(param_1), cVar2 == '\0')) {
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

