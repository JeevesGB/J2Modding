// FUN_0094b6a9 at 0094b6a9

undefined4 __fastcall FUN_0094b6a9(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x118);
  if (iVar1 != 0) {
    FUN_00945542(iVar1);
    *(int *)(param_1 + 0x118) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00945542(*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if ((*(int *)(param_1 + 200) != 0) && (*(int *)(param_1 + 300) != 0)) {
    iVar1 = (*DAT_00ab7c24)(*(int *)(param_1 + 300));
    if (iVar1 != 0) {
      (*DAT_00ab7c08)(iVar1,0x15,4,0);
      (*DAT_00ab7c20)(*(undefined4 *)(param_1 + 300),iVar1);
    }
  }
  return 0;
}

