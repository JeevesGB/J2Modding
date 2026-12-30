// FUN_00521deb at 00521deb

void FUN_00521deb(void)

{
  int in_EAX;
  
  if ((*(byte *)(in_EAX + 4) & 2) != 0) {
    return;
  }
  if ((*(byte *)(in_EAX + 4) & 1) != 0) {
    FUN_00521d82();
  }
  return;
}

