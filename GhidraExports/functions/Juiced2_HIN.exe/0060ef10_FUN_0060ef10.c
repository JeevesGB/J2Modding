// FUN_0060ef10 at 0060ef10

undefined4 FUN_0060ef10(void)

{
  uint in_EAX;
  
  if (in_EAX < 9) {
    if (in_EAX == 8) {
      return 4;
    }
    switch(in_EAX) {
    case 1:
      return 0;
    case 2:
      return 1;
    case 3:
      return 2;
    case 4:
      return 3;
    }
  }
  else if (in_EAX < 0x801) {
    if (in_EAX == 0x800) {
      return 8;
    }
    if (in_EAX == 0x10) {
      return 5;
    }
    if (in_EAX == 0x20) {
      return 6;
    }
    if (in_EAX == 0x400) {
      return 7;
    }
  }
  else {
    if (in_EAX == 0x1000) {
      return 9;
    }
    if (in_EAX == 0x4000) {
      return 10;
    }
  }
  DebugBreak();
  return 0;
}

