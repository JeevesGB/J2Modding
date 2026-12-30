// FUN_00487c2c at 00487c2c

void __thiscall FUN_00487c2c(int param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  puVar1 = param_3;
  local_8 = param_1;
  iVar2 = FUN_00487b53(param_3);
  if ((iVar2 == *(int *)(param_1 + 4)) || (*puVar1 < *(uint *)(iVar2 + 0xc))) {
    local_8 = *(int *)(param_1 + 4);
    piVar3 = &local_8;
  }
  else {
    piVar3 = (int *)&param_3;
  }
  *param_2 = *piVar3;
  return;
}

