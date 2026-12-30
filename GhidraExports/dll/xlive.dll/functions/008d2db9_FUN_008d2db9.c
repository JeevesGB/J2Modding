// FUN_008d2db9 at 008d2db9

undefined4 __thiscall FUN_008d2db9(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  int *piVar5;
  int local_1c;
  int local_18;
  int *local_14;
  HANDLE local_10;
  LPCRITICAL_SECTION local_c;
  undefined4 local_8;
  
  local_c = (LPCRITICAL_SECTION)(param_1 + 0x2c);
  local_8 = 0x80070490;
  EnterCriticalSection(local_c);
  for (puVar3 = *(undefined4 **)(param_1 + 0x39e5c); puVar3 != (undefined4 *)(param_1 + 0x39e5c);
      puVar3 = (undefined4 *)*puVar3) {
    if (*(int **)(puVar3[-3] + 0x48) == param_2) {
      uVar1 = *(uint *)(puVar3[-3] + 0xc);
      if ((uVar1 & 0x40) == 0) {
        local_8 = 0x8007065d;
        goto LAB_008d2ec2;
      }
      if ((uint)(param_3 != 0) == (uVar1 >> 4 & 1)) {
        local_8 = 0x800700b7;
        goto LAB_008d2ec2;
      }
      FUN_008d23b4(param_3);
      goto LAB_008d2e04;
    }
  }
  if (*param_2 == 0x3e5) {
LAB_008d2e04:
    local_1c = *(int *)(param_1 + 0x39e68);
    local_8 = 0;
    local_18 = param_3;
    local_14 = param_2;
    FUN_00547751(&local_10,0,0);
    *(int **)(param_1 + 0x39e68) = &local_1c;
    LeaveCriticalSection(local_c);
    DVar4 = WaitForSingleObject(local_10,0xfffff830);
    if (DVar4 != 0) {
      local_8 = 0x8007000d;
    }
    EnterCriticalSection(local_c);
    piVar2 = *(int **)(param_1 + 0x39e68);
    if (*(int **)(param_1 + 0x39e68) == &local_1c) {
      *(int *)(param_1 + 0x39e68) = local_1c;
    }
    else {
      do {
        piVar5 = piVar2;
        if (piVar5 == (int *)0x0) goto LAB_008d2ec2;
        piVar2 = (int *)*piVar5;
      } while ((int *)*piVar5 != &local_1c);
      *piVar5 = local_1c;
    }
  }
LAB_008d2ec2:
  LeaveCriticalSection(local_c);
  return local_8;
}

