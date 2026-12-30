// FUN_0058b1f0 at 0058b1f0

void FUN_0058b1f0(void)

{
  int in_EAX;
  
  FUN_00584a90();
  if (**(int **)(in_EAX + 8) != 0) {
    Ordinal_56(*(int **)(in_EAX + 8) + 1);
    **(undefined4 **)(in_EAX + 8) = 0;
  }
  return;
}

