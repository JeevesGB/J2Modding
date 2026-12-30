// FUN_0043ac68 at 0043ac68

void __fastcall FUN_0043ac68(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x1c))(1,param_1);
  iVar2 = FUN_004f61f2(DAT_007992a4);
  iVar1 = DAT_007a08e8;
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) + 0x10) = 0;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x54) + 0x10) = 9;
  return;
}

