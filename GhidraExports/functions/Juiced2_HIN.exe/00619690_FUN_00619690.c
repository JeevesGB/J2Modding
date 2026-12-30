// FUN_00619690 at 00619690

char FUN_00619690(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_00619910();
  iVar1 = _strncmp(*(char **)(in_EAX + 4),"!=",2);
  if (iVar1 != 0) {
    FUN_00619910();
    iVar1 = _strncmp(*(char **)(in_EAX + 4),"<>",2);
    if (iVar1 != 0) {
      FUN_00619910();
      iVar1 = _strncmp(*(char **)(in_EAX + 4),"<",1);
      if (iVar1 != 0) {
        FUN_00619910();
        iVar1 = _strncmp(*(char **)(in_EAX + 4),">",1);
        if (iVar1 == 0) {
          FUN_00619820();
          iVar1 = FUN_00619c80("=",1);
          return (iVar1 != 0) + '\x04';
        }
        iVar1 = FUN_00619c80("==",1);
        if (iVar1 == 0) {
          iVar1 = FUN_00619c80("=",1);
          if (iVar1 == 0) {
            return '\0';
          }
        }
        return '\x06';
      }
      FUN_00619820();
      FUN_00619910();
      iVar1 = _strncmp(*(char **)(in_EAX + 4),"=",1);
      if (iVar1 == 0) {
        FUN_00619820();
        return '\x03';
      }
      return '\x02';
    }
  }
  FUN_00619820();
  return '\x01';
}

