// FUN_0040f6da at 0040f6da

void FUN_0040f6da(undefined4 param_1,char *param_2)

{
  int iVar1;
  int in_EAX;
  undefined1 local_14 [8];
  undefined1 local_c [4];
  int local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(in_EAX + 0x10) * 4);
  FUN_005c5f40(local_14,param_2,(int)local_14);
  FUN_004181f5();
  FUN_0042a282((int)local_14);
  if (local_8 == 0) {
    *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) & 0xffffff11 | 0x11;
  }
  else {
    FUN_00418344();
    FUN_0044acb6();
    FUN_00499328();
  }
  FUN_0042a282((int)local_c);
  return;
}

