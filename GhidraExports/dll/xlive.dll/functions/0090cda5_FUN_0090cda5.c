// FUN_0090cda5 at 0090cda5

undefined4 __thiscall FUN_0090cda5(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if (-1 < param_3) {
    iVar1 = param_2 * 0x58 + *(int *)(param_1 + 0x17c);
    local_c = *(int *)(iVar1 + 0x4c);
    local_8 = *(int *)(iVar1 + 0x50);
    if ((local_c != 0) && (local_8 != 0)) goto LAB_0090cdec;
  }
  FUN_0050136d(&local_c,&local_8);
LAB_0090cdec:
  FUN_0090cb12(param_2 + 0xe,local_c,local_8);
  return 0;
}

