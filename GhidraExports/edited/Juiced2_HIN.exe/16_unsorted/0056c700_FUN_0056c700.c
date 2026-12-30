// FUN_0056c700 at 0056c700

void FUN_0056c700(int param_1)

{
  void *this;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    this = (void *)FUN_0056e950(0x28);
    if (this != (void *)0x0) {
      FUN_0056ce50(this,(int *)(param_1 + 4));
    }
    FUN_0056e870();
  }
  FUN_0059f710();
  return;
}

