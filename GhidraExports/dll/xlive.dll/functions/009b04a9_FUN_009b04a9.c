// FUN_009b04a9 at 009b04a9

int __thiscall
FUN_009b04a9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  iVar1 = FUN_009af8c6(param_2);
  if ((iVar1 == 0) || (0x7fe < *(uint *)(iVar1 + 0x4c))) {
    iVar3 = -0x7f85eff7;
  }
  else {
    iVar3 = FUN_009aee13(*(undefined4 *)(iVar1 + 0x38),param_3,param_4,param_5,param_6,param_7,
                         param_8,&local_8);
    if (-1 < iVar3) {
      *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
      uVar2 = FUN_009af213(local_8,*(undefined4 *)(param_1 + 0x58),*(undefined1 *)(iVar1 + 0x28));
      *param_9 = uVar2;
      iVar3 = 0;
      goto LAB_009b0529;
    }
  }
  *param_9 = 0;
LAB_009b0529:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return iVar3;
}

