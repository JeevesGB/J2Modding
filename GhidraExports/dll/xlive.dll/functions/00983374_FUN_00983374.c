// FUN_00983374 at 00983374

void __fastcall FUN_00983374(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0098309f();
  iVar1 = FUN_008c922c();
  if (iVar1 != 0) {
    uVar2 = FUN_008c9297(0x40);
    *(undefined4 *)(param_1 + 0xc2c) = uVar2;
    uVar2 = FUN_008c9297(0x41);
    *(undefined4 *)(param_1 + 0xc30) = uVar2;
    uVar2 = FUN_008c9297(0x42);
    *(undefined4 *)(param_1 + 0xc34) = uVar2;
  }
  return;
}

