// FUN_0058e920 at 0058e920

void FUN_0058e920(int param_1)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x20) == 3) {
    if (param_1 != 0) {
      if ((*(int *)(in_EAX + 0x44) != 0) && (in_EAX != -0x48)) {
        if (*(int *)(in_EAX + 0x44) != 0) {
          Ordinal_69(in_EAX + 0xe0,in_EAX + 0x48,*(int *)(in_EAX + 0x44),0,5);
          return;
        }
        Ordinal_69(in_EAX + 0xe0,0,0,0,5);
        return;
      }
      Ordinal_69(in_EAX + 0xe0,0,0,0,1);
      return;
    }
    Ordinal_69(in_EAX + 0xe0,0,0,0,2);
  }
  return;
}

