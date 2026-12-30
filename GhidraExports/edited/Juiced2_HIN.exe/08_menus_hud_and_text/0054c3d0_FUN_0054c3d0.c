// FUN_0054c3d0 at 0054c3d0

undefined4 __fastcall FUN_0054c3d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056a1a0("Menu",1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 5)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x1c4);
  }
  return 1;
}

