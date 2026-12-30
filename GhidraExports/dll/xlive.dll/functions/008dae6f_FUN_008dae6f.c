// FUN_008dae6f at 008dae6f

int __thiscall FUN_008dae6f(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_8;
  
  iVar5 = param_2;
  local_8 = 0;
  param_2 = 0;
  puVar1 = *(uint **)(iVar5 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  if (((*(byte *)(iVar5 + 4) & 1) == 0) && (uVar2 = *puVar1, uVar2 < 4)) {
    iVar3 = *(int *)(param_1 + 0x2668 + uVar2 * 4);
    if (iVar3 == 0) {
      local_8 = 0;
      goto LAB_008daf48;
    }
    uVar4 = *(uint *)(iVar5 + 0x14);
    if (((puVar1[1] <= uVar4) && (puVar1[1] < 0x32)) && (uVar4 < 0x33)) {
      if (*(uint *)(iVar5 + 0x10) < uVar4 * 0x30) {
        local_8 = -0x7ff8ff86;
      }
      else {
        if ((*(uint *)(iVar3 + 0x10) & 0x10) == 0) {
          FUN_008dae3c(uVar2);
          local_8 = -0x7ff8fc1b;
        }
        param_2 = (uint)*(ushort *)(iVar3 + 8) - puVar1[1];
        if (*(uint *)(iVar5 + 0x14) <= param_2) {
          param_2 = *(uint *)(iVar5 + 0x14);
        }
        if (param_2 != 0) {
          memcpy(*(void **)(iVar5 + 0xc),(void *)(puVar1[1] * 0x30 + 0x38 + iVar3),param_2 * 0x30);
          puVar1[1] = puVar1[1] + param_2;
        }
      }
      goto LAB_008daf48;
    }
  }
  local_8 = -0x7ff8ffa9;
LAB_008daf48:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  uVar6 = 0;
  if (*(uint **)(iVar5 + 0x18) != (uint *)0x0) {
    **(uint **)(iVar5 + 0x18) = param_2;
  }
  if (param_3 != 0) {
    if (local_8 < 0) {
      uVar6 = 0x65b;
    }
    FUN_00538718(param_3,uVar6,local_8,param_2);
  }
  return local_8;
}

