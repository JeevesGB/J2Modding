// FUN_008e0c0f at 008e0c0f

undefined4 __thiscall FUN_008e0c0f(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int local_1c [5];
  int *local_8;
  
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  FUN_008db9c9();
  piVar4 = (int *)(param_1 + 0x15248);
  local_8 = param_2;
  local_1c[4] = 4;
  do {
    iVar1 = *local_8;
    if (iVar1 == -1) {
      *(int *)(((int)local_1c - (int)param_2) + (int)local_8) = *piVar4;
    }
    else if (iVar1 == -2) {
      memset((void *)*piVar4,0,0x5490);
    }
    else if (iVar1 != -3) {
      local_1c[iVar1] = *piVar4;
    }
    local_8 = local_8 + 1;
    piVar4 = piVar4 + 1;
    local_1c[4] = local_1c[4] + -1;
  } while (local_1c[4] != 0);
  local_8 = (int *)0x0;
  local_1c[4] = 0;
  do {
    piVar4 = (int *)(param_3 + (int)local_8 * 8);
    if (*piVar4 != 0 || piVar4[1] != 0) {
      uVar2 = 0;
      piVar3 = (int *)(param_1 + 8);
      do {
        if (*piVar3 == 0 && piVar3[1] == 0) {
          piVar3 = (int *)(uVar2 * 0x5490 + 8 + param_1);
          memset(piVar3,0,0x5490);
          *piVar3 = *piVar4;
          piVar3[1] = piVar4[1];
          local_1c[(int)local_8] = (int)piVar3;
          break;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 0x1524;
      } while (uVar2 < 4);
    }
    local_8 = (int *)((int)local_8 + 1);
    if (3 < local_8) {
      *(int *)(param_1 + 0x15248) = local_1c[0];
      *(int *)(param_1 + 0x1524c) = local_1c[1];
      *(int *)(param_1 + 0x15250) = local_1c[2];
      *(int *)(param_1 + 0x15254) = local_1c[3];
      FUN_008db9d3();
      FUN_008e0259(param_2,param_3);
      return 0;
    }
  } while( true );
}

