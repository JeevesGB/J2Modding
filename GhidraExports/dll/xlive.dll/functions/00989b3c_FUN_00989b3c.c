// FUN_00989b3c at 00989b3c

int FUN_00989b3c(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  local_8 = -0x7ff8ffa9;
  iVar2 = FUN_0098befa();
  if (iVar2 != 0) {
    if ((*param_1 == 0) || (*(int *)(iVar2 + 0x184) == *param_1)) {
      local_8 = FUN_0099a22c((short)param_1[2],param_1[6],param_1[5]);
    }
    FUN_0099aa63();
    if (-1 < local_8) {
      return local_8;
    }
  }
  if (((uint)param_1[4] < 5) && (iVar2 = FUN_0098c1db(param_1[4]), iVar2 != 0)) {
    *(int *)param_1[6] = *(int *)param_1[6] << 1;
    iVar2 = param_1[6];
    iVar7 = param_1[5];
    iVar6 = param_1[3];
    iVar5 = param_1[2];
    uVar4 = 5;
    uVar3 = FUN_009870f1(*param_1);
    local_8 = FUN_0098d5b8(uVar3,uVar4,iVar5,iVar6,iVar7,iVar2);
    if ((-1 < local_8) && (puVar1 = (uint *)param_1[6], *puVar1 != 0)) {
      *puVar1 = *puVar1 >> 1;
    }
    FUN_0098e5a1();
  }
  if (local_8 < 0) {
    *(undefined4 *)param_1[6] = 1;
    *(undefined2 *)param_1[5] = 0;
  }
  return local_8;
}

