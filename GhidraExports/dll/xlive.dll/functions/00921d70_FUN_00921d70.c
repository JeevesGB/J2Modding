// FUN_00921d70 at 00921d70

void __thiscall FUN_00921d70(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  LPCRITICAL_SECTION local_c;
  int local_8;
  
  iVar1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    local_c = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(local_c);
    *(undefined4 *)((int)param_2 + 8) = 0;
    *(undefined4 *)((int)param_2 + 0xc) = 0;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
    *(undefined4 *)((int)param_2 + 0x14) = 0;
    local_8 = 0;
    param_2 = param_1;
    do {
      param_2 = param_2 + 1;
      for (iVar3 = *param_2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c)) {
        iVar2 = (**(code **)(*(int *)param_1[0x18] + 0xb0))
                          ((int *)param_1[0x18],*(undefined4 *)(iVar3 + 0x28),&local_10);
        if (iVar2 < 0) {
          *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
          goto LAB_00921df9;
        }
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + local_10;
        if (*(int *)(iVar3 + 8) == 0) {
          *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + local_10;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 0x11);
LAB_00921df9:
    LeaveCriticalSection(local_c);
  }
  return;
}

