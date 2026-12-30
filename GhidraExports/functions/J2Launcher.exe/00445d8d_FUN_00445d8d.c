// FUN_00445d8d at 00445d8d

int __thiscall FUN_00445d8d(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  iVar2 = FUN_004451ca(param_2);
  if ((iVar2 == *(int *)(param_1 + 4)) || (*puVar1 < *(uint *)(iVar2 + 0x10))) {
    local_c = 0;
    local_8 = 0;
    local_1c[0] = *puVar1;
    local_14 = 0;
    local_10 = 0;
    piVar3 = (int *)FUN_00445c87(&param_2,iVar2,local_1c);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}

