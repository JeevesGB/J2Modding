// FUN_009b52f6 at 009b52f6

int __thiscall
FUN_009b52f6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,uint *param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  uint local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 1)) {
    return -0x7f85eff7;
  }
  if (*(int *)(param_1 + 0x1b8) == 0x1000000) {
    iVar3 = -0x7f85effb;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c4);
    if (uVar1 < *(int *)(param_1 + 0x1b8) + 1U) {
      if (uVar1 < 6) {
        iVar3 = 8;
      }
      else {
        iVar3 = uVar1 + (uVar1 >> 1);
      }
      iVar3 = FUN_009b40f4(iVar3,0x73636870);
      if (iVar3 == 0) {
        iVar3 = -0x7ff8fff2;
        goto LAB_009b5339;
      }
    }
    iVar3 = FUN_009b9f5c(&local_8);
    if (-1 < iVar3) {
      iVar3 = FUN_009b8676(param_1,local_8,param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x310),
                           param_5,param_6,param_7,&local_c);
      if (-1 < iVar3) {
        piVar2 = (int *)(local_c + 0x10);
        *piVar2 = param_1 + 0x1b0;
        *(undefined4 *)(local_c + 0x14) = *(undefined4 *)(param_1 + 0x1b4);
        **(undefined4 **)(param_1 + 0x1b4) = piVar2;
        *(int **)(param_1 + 0x1b4) = piVar2;
        *(int *)(*(int *)(param_1 + 0x180) + (local_8 & 0xffffff) * 8) = local_c;
        *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
        *param_8 = local_8;
        FUN_009b438b();
        return 0;
      }
      FUN_009b9e65(local_8);
    }
  }
LAB_009b5339:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return iVar3;
}

