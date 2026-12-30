// FUN_0052a207 at 0052a207

undefined4 __fastcall FUN_0052a207(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_007a08e8;
  iVar1 = DAT_007992b0;
  if (*(int *)(param_1 + 0xc) == 1) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x28) = 1;
    FUN_00401316(param_1,2);
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(1);
    iVar1 = DAT_007a08e8;
    *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 0x10) = 9;
    *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x48) + 0x28) + 0x10) = 0;
  }
  return 1;
}

