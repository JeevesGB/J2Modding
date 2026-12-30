// FUN_0092250b at 0092250b

void __thiscall FUN_0092250b(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    local_8 = 0;
    iVar2 = *(int *)(param_1 + 0x48);
    if (param_2 != 0) {
      do {
        if (iVar2 == 0) break;
        iVar1 = *(int *)(iVar2 + 0x44);
        if (((byte)DAT_00ab60b0 & 1) == 0) {
LAB_00922558:
          if (*(int *)(iVar2 + 8) == 0) {
            local_8 = local_8 + *(int *)(iVar2 + 0x38);
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - *(int *)(iVar2 + 0x38);
            if (*(int *)(iVar2 + 0x34) != 0) {
              *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
            }
            FUN_00921f50(iVar2);
            FUN_00921e09(1);
          }
        }
        else if ((*(int *)(iVar2 + 0x2c) != DAT_00ab60b4) &&
                (*(int *)(iVar2 + 0x2c) != DAT_00ab60b4 + -1)) goto LAB_00922558;
        iVar2 = iVar1;
      } while (local_8 < param_2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}

