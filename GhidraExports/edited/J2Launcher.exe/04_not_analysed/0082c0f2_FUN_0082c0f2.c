// FUN_0082c0f2 at 0082c0f2

undefined4 __thiscall FUN_0082c0f2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  iVar2 = *(int *)(param_1 + 0x10);
  local_8 = param_2;
  FUN_0082bf34(local_14,&local_c);
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  return 1;
}

