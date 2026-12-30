// FUN_008ea707 at 008ea707

void __fastcall FUN_008ea707(int param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  memset((void *)(param_1 + 0x1f50),0,0x450);
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  iVar1 = FUN_008ea50c(local_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_00982a47(&local_8);
    *(undefined4 *)(param_1 + 0x1f54) = local_8;
    if (-1 < iVar1) {
      iVar1 = FUN_00982a47(param_1 + 0x1f58);
      if (-1 < iVar1) {
        iVar1 = FUN_00982a67(param_1 + 0x1f60);
        if (-1 < iVar1) {
          FUN_00982a67(param_1 + 0x1f68);
        }
      }
    }
  }
  return;
}

