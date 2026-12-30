// FUN_005fde20 at 005fde20

undefined4 __fastcall FUN_005fde20(int param_1)

{
  int *piVar1;
  undefined4 *unaff_retaddr;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 8);
  (**(code **)(*piVar1 + 0x30))(piVar1,local_20);
  *puStack_4 = uStack_10;
  *unaff_retaddr = uStack_c;
  return 1;
}

