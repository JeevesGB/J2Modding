// FUN_00420fba at 00420fba

void FUN_00420fba(void)

{
  int iVar1;
  
  iVar1 = FUN_00426119();
  if (((*(byte *)(iVar1 + 0xdc) & 1) != 0) && (*(int *)(DAT_007a08e8 + 0x41c) == 0xb)) {
    FUN_00417cd4();
    FUN_0042019f();
    FUN_00426119();
    FUN_00426499();
    FUN_00426119();
    FUN_00420b7f();
    iVar1 = (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x48))();
    if (iVar1 != 0) {
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x48))();
      FUN_0041d7c4();
      return;
    }
  }
  return;
}

