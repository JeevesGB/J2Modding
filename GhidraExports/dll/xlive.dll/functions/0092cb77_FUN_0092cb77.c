// FUN_0092cb77 at 0092cb77

int FUN_0092cb77(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 local_40;
  uint local_3c [10];
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar3 = 0;
  local_c = 0;
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))(param_2);
  *param_3 = 0;
  local_40 = 0;
  puVar4 = local_3c;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_8 = 0;
  (**(code **)(*piVar1 + 0x30))(piVar1,&local_40);
  param_2 = (int *)local_3c[0];
  if (local_3c[1] != 0) {
    do {
      local_14 = 0;
      local_10 = 0;
      local_c = (**(code **)(*piVar1 + 0x28))(piVar1,uVar3,1,0,&local_14);
      if (local_c < 0) {
        return local_c;
      }
      local_8 = local_8 + local_10 * (int)param_2;
      (**(code **)(*piVar1 + 0x2c))(piVar1,uVar3);
      param_2 = (int *)((uint)param_2 >> 1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_3c[1]);
  }
  *param_3 = local_8;
  return local_c;
}

