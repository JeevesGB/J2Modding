// FUN_0088529e at 0088529e

undefined4 __fastcall FUN_0088529e(int *param_1)

{
  int iVar1;
  int *local_8;
  
  if (((*(int *)(*(int *)(DAT_00a7900c + 0x6cc) + 0xb908) == 0) &&
      (local_8 = param_1, iVar1 = (**(code **)(*param_1 + 0x14))(), iVar1 == 0)) &&
     (iVar1 = (**(code **)(*param_1 + 4))(), iVar1 == 0)) {
    iVar1 = FUN_00938ce7(param_1[1],&local_8);
    if (-1 < iVar1) {
      FUN_00879f58(local_8,0x44,0xb3);
    }
    return 0x80070005;
  }
  return 0;
}

