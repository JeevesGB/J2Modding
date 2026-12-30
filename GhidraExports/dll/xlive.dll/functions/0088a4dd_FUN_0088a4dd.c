// FUN_0088a4dd at 0088a4dd

undefined4 FUN_0088a4dd(int param_1)

{
  char cVar1;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  if (param_1 != 0) {
    cVar1 = *(char *)(param_1 + 0x28);
    if (cVar1 == '\x03') {
      if (*(int *)(param_1 + 0x20) == -0x20000) {
        uStack_8 = 7;
      }
      else {
        uStack_8 = 0;
      }
    }
    else if (cVar1 == '\b') {
      uStack_8 = 3;
    }
    else if (cVar1 == '\x02') {
      uStack_8 = 1;
    }
    else if (cVar1 == '\n') {
      uStack_8 = 2;
    }
    else if (cVar1 == '\v') {
      uStack_8 = 8;
    }
    else if (cVar1 == '\x04') {
      uStack_8 = 4;
    }
    else if (cVar1 == '\a') {
      uStack_8 = 5;
    }
    else if (cVar1 == '\f') {
      uStack_8 = 9;
    }
    else {
      if (cVar1 == '\x01') {
        if ((*(uint *)(param_1 + 0x1c) & 0x1000) != 0) {
          return 10;
        }
      }
      else if ((cVar1 != '\x05') && (cVar1 != '\x06')) {
        return 0xffffffff;
      }
      uStack_8 = 6;
    }
  }
  return uStack_8;
}

