// FUN_0087f08d at 0087f08d

int __thiscall FUN_0087f08d(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint local_18 [5];
  
  puVar1 = param_2;
  iVar2 = FUN_0087ead5(param_2);
  if ((iVar2 == *(int *)(param_1 + 4)) || (*puVar1 < *(uint *)(iVar2 + 0xc))) {
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[0] = *puVar1;
    local_18[1] = 0;
    local_18[2] = 0;
    piVar3 = (int *)FUN_0087efb2(&param_2,iVar2,local_18);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x10;
}

