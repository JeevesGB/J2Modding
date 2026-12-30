// FUN_00918469 at 00918469

undefined4 __fastcall FUN_00918469(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_c = param_1;
    local_8 = param_1;
    FUN_00953124(*(undefined4 *)(param_1 + 4),&local_c,&local_8);
    uVar1 = FUN_0055efa6();
    uVar2 = FUN_0055efa6(uVar1);
    FUN_00917b45(uVar2,uVar1);
  }
  return 0;
}

