// FUN_004fa65e at 004fa65e

void FUN_004fa65e(void)

{
  int iVar1;
  int in_EAX;
  int local_18 [4];
  int local_8;
  
  iVar1 = (int)*(float *)(in_EAX + 8) * 0x80 + DAT_007992a4;
  local_8 = (int)*(float *)(in_EAX + 0xc) * 0x80 + 8 + DAT_007992a4;
  FUN_0040c3c2(local_18);
  FUN_0040c480(local_18);
  FUN_00417e61((int)*(float *)(in_EAX + 8),(int)local_18,0);
  FUN_004f1a45(*(int *)(*(int *)(iVar1 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x52,0,
               DAT_0078f290);
  FUN_004f1a45(*(int *)(*(int *)(local_8 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x53,0
               ,DAT_0078f290);
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTVSpooked");
  FUN_0040c113((int)*(float *)(in_EAX + 8));
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}

