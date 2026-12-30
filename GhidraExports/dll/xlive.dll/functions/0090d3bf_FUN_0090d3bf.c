// FUN_0090d3bf at 0090d3bf

undefined4 FUN_0090d3bf(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0093e5b3(param_2,&param_2);
  piVar1 = param_3;
  if ((param_2 == 0) || (*param_3 != 1)) {
    uVar3 = 0x80070057;
  }
  else {
    FUN_0090d1ac();
    piVar2 = (int *)(*(int *)(param_2 + 0xc) + 8);
    uVar3 = (**(code **)(*piVar2 + 4))(piVar2,piVar1[1]);
  }
  return uVar3;
}

