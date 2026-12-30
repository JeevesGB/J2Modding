// FUN_008c6e53 at 008c6e53

undefined4 __thiscall FUN_008c6e53(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  memset(param_3,0,0xa0);
  piVar2 = (int *)(param_1 + 8);
  local_c = 4;
  puVar3 = param_3;
  do {
    iVar1 = *piVar2;
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 1)) &&
       ((*(int *)(iVar1 + 0x10) == param_2 || (param_2 == 0xff)))) {
      if (param_3 != (undefined4 *)0x0) {
        FUN_008c9175(puVar3);
        *puVar3 = *(undefined4 *)(*piVar2 + 0x10);
        iVar1 = *piVar2;
        puVar3[2] = *(undefined4 *)(iVar1 + 0x1e8);
        puVar3[3] = *(undefined4 *)(iVar1 + 0x1ec);
        FID_conflict__StringCchCopyA_12(puVar3 + 4,0x10,*piVar2 + 0x1f0);
      }
      local_8 = local_8 + 1;
      puVar3 = puVar3 + 10;
    }
    piVar2 = piVar2 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  *param_4 = local_8;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return 0;
}

