// FUN_008ea56f at 008ea56f

int __fastcall FUN_008ea56f(int param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  local_8 = 0;
  iVar1 = FUN_008ea50c(local_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_00982a47(param_1 + 0x1f48);
    if (-1 < iVar1) {
      iVar1 = FUN_00982a47(&local_8);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x1f4c) = local_8;
        iVar1 = (-(uint)(*(int *)(param_1 + 8000) != 0) & 0x7fff0001) + 0x8000ffff;
      }
    }
  }
  return iVar1;
}

