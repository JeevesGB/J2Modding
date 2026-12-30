// FUN_00581f20 at 00581f20

int * FUN_00581f20(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int local_9c;
  int local_44;
  
  bVar2 = false;
  puVar3 = (uint *)FUN_0057f6a0(param_2,param_3);
  piVar4 = (int *)FUN_005899d0(puVar3);
  if (local_9c != 0) {
    FUN_0056e3b0(local_9c);
  }
  if (piVar4 != *(int **)(param_1 + 0x5ec)) {
    bVar2 = true;
    piVar5 = (int *)FUN_0057f6a0(param_2,param_3);
    if ((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) {
      bVar1 = true;
      goto LAB_00581f9a;
    }
  }
  bVar1 = false;
LAB_00581f9a:
  if ((bVar2) && (local_44 != 0)) {
    FUN_0056e3b0(local_44);
  }
  if (bVar1) {
    return piVar4;
  }
  return *(int **)(param_1 + 0x5ec);
}

