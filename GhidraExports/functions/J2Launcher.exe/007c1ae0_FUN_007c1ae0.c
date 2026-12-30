// FUN_007c1ae0 at 007c1ae0

undefined4 FUN_007c1ae0(undefined4 param_1)

{
  switch(param_1) {
  case 2:
  case 3:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x21:
    return 0x30;
  case 4:
  case 5:
  case 6:
  case 9:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x1b:
  case 0x1c:
    return 0x2a;
  case 7:
  case 8:
    return 0x33;
  case 10:
  case 0xc:
    return 0x2d;
  case 0x11:
    return 0x50;
  case 0x17:
    return 0x2c;
  case 0x1a:
    return 0x2b;
  default:
    return 0x2e;
  case 0x32:
    return 0x28;
  }
}

