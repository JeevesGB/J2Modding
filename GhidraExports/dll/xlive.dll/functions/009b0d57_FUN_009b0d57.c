// FUN_009b0d57 at 009b0d57

int __thiscall FUN_009b0d57(int param_1,int *param_2)

{
  int iVar1;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  do {
    iVar1 = FUN_009aee73(*(undefined4 *)(param_1 + 0x50),0,&local_c);
    if (iVar1 < 0) {
      if (local_c != (int *)0x0) {
        FUN_009aeea3(local_c);
        local_c = (int *)0x0;
      }
      goto LAB_009b0e59;
    }
    if (local_c == (int *)0x0) break;
    iVar1 = *local_c;
    if (iVar1 < 0x202) {
      if (iVar1 == 0x201) {
        iVar1 = FUN_009b0cee(local_c,param_2,&local_8);
      }
      else if (iVar1 == 0x100) {
        iVar1 = FUN_009b0baf(local_c,param_2,&local_8);
      }
      else if (iVar1 == 0x101) {
        iVar1 = FUN_009afbad(local_c,param_2,&local_8);
      }
      else if (iVar1 == 0x102) {
        iVar1 = FUN_009afd32(local_c,param_2,&local_8);
      }
      else {
        iVar1 = FUN_009afdf5(local_c,param_2,&local_8);
      }
    }
    else if (iVar1 == 0x202) {
      iVar1 = FUN_009afea6(local_c,param_2,&local_8);
    }
    else if (iVar1 == 0x400) {
      iVar1 = FUN_009aff9a(local_c,&local_8);
    }
    else {
      iVar1 = FUN_009b016b(local_c);
    }
    local_c = (int *)0x0;
    if (iVar1 < 0) goto LAB_009b0e59;
  } while (local_8 == 0);
  if (*param_2 == 0) {
    iVar1 = FUN_009af8f4();
    *param_2 = iVar1;
  }
  iVar1 = 0;
LAB_009b0e59:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return iVar1;
}

