// FUN_005cf860 at 005cf860

void FUN_005cf860(int param_1)

{
  void *this;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    this = (void *)FUN_0056e950(0x24);
    if (this != (void *)0x0) {
      FUN_005cf8b0(this,*(int *)(param_1 + 4));
    }
    FUN_0056e870();
  }
  return;
}

