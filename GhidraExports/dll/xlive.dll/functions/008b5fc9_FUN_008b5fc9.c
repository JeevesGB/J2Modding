// FUN_008b5fc9 at 008b5fc9

undefined4 __fastcall FUN_008b5fc9(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  iVar2 = FUN_008c398c(*puVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 5;
  }
  if (*(int *)(param_1 + 0x14) == 5) {
    FUN_00938acc(*puVar1);
    FUN_00938c35(*puVar1,0);
    FUN_0093c24b(*puVar1);
  }
  else {
    FUN_0087e109(0xfd);
  }
  return 0;
}

