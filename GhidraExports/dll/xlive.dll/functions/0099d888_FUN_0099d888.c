// FUN_0099d888 at 0099d888

bool __thiscall FUN_0099d888(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 4);
  bVar2 = false;
  iVar5 = iVar1 + -1;
  if ((param_3 == (int *)0x0) ||
     ((iVar1 != 0 &&
      (iVar3 = FUN_0099d2c9(param_2,iVar5 * 0x12 + *(int *)(param_1 + 8),param_4), iVar3 < 1)))) {
    if (-1 < iVar5) {
      iVar1 = *(int *)(param_1 + 8);
      do {
        iVar4 = (local_c + iVar5) / 2;
        iVar3 = FUN_0099d2c9(param_2,iVar4 * 0x12 + iVar1,param_4);
        if (iVar3 == 0) {
          if (param_3 != (int *)0x0) {
            *param_3 = iVar4;
          }
          bVar2 = true;
          break;
        }
        if (iVar3 < 0) {
          iVar5 = iVar4 + -1;
        }
        else {
          local_c = iVar4 + 1;
        }
      } while (local_c <= iVar5);
    }
    if ((param_3 != (int *)0x0) && (!bVar2)) {
      *param_3 = local_c;
    }
  }
  else {
    *param_3 = iVar1;
  }
  return bVar2;
}

