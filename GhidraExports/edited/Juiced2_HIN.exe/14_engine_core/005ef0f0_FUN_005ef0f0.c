// FUN_005ef0f0 at 005ef0f0

void FUN_005ef0f0(int param_1)

{
  void *this;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    this = (void *)FUN_0056e950(0x1c);
    if (this != (void *)0x0) {
      FUN_005ef140(this,*(int **)(param_1 + 4));
    }
    FUN_0056e870();
  }
  return;
}

