// FUN_008adce6 at 008adce6

void __fastcall FUN_008adce6(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x48))(param_1 + 0x74,&local_8,&local_c);
  if (-1 < iVar1) {
    local_18 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))(param_1 + 0x74);
    local_14 = local_8;
    local_10 = local_c;
    iVar1 = FUN_008a3787(L"Rating.xur",&local_18,*(undefined4 *)(param_1 + 0xfc));
    if (iVar1 < 0) {
      FUN_008ad435();
    }
    else {
      FUN_008ad467(1);
    }
  }
  return;
}

