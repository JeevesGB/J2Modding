// FUN_008e0259 at 008e0259

undefined4 __thiscall FUN_008e0259(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_24 [4];
  LPCRITICAL_SECTION local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_14 = (LPCRITICAL_SECTION)(param_1 + 0xfdc);
  EnterCriticalSection(local_14);
  local_8 = param_1 + 0xfd8;
  iVar5 = (int)local_24 - (int)param_2;
  local_c = 4;
  local_10 = local_8;
  do {
    iVar1 = *param_2;
    if (iVar1 == -1) {
      *(int *)(iVar5 + (int)param_2) = *local_8;
    }
    else if (iVar1 == -2) {
      puVar2 = (undefined4 *)*local_8;
      if ((*(byte *)(puVar2 + 5) & 1) == 0) {
        FUN_008dfa9f(puVar2);
      }
      else {
        FUN_005383e9(puVar2 + 6,0);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[5] = puVar2[5] | 2;
      }
    }
    else if (iVar1 != -3) {
      local_24[iVar1] = *local_8;
    }
    param_2 = param_2 + 1;
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  uVar4 = 0;
  do {
    iVar5 = *(int *)(param_3 + uVar4 * 8);
    iVar1 = *(int *)(param_3 + 4 + uVar4 * 8);
    if (iVar5 != 0 || iVar1 != 0) {
      param_2 = (int *)0x0;
      piVar3 = param_1;
      do {
        if (*piVar3 == 0 && piVar3[1] == 0) {
          *piVar3 = iVar5;
          piVar3[1] = iVar1;
          local_24[uVar4] = (int)piVar3;
          break;
        }
        param_2 = (int *)((int)param_2 + 1);
        piVar3 = piVar3 + 0x3f6;
      } while (param_2 < 4);
    }
    uVar4 = uVar4 + 1;
    if (3 < uVar4) {
      *local_10 = local_24[0];
      local_10[1] = local_24[1];
      local_10[2] = local_24[2];
      local_10[3] = local_24[3];
      LeaveCriticalSection(local_14);
      return 0;
    }
  } while( true );
}

