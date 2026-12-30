// FUN_0091e2e2 at 0091e2e2

undefined4 __thiscall FUN_0091e2e2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[0x27];
  piVar3 = param_1 + 0x12;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  if (0 < iVar1) {
    (**(code **)(*param_1 + 0xac))();
  }
  return 0;
}

