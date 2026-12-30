// FUN_008c773b at 008c773b

undefined4 FUN_008c773b(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004001;
  if (param_1 < 0x10000d) {
    if (param_1 == 0x10000c) {
      uVar1 = FUN_008c6d9d(param_2,param_3);
    }
    else {
      switch(param_1) {
      case 0x100001:
        uVar1 = FUN_008c7718(param_2,param_3);
        break;
      case 0x100002:
        uVar1 = FUN_008c75d5(param_2,param_3);
        break;
      case 0x100003:
        uVar1 = FUN_008c6fa8(param_2,param_3);
        break;
      case 0x100004:
        uVar1 = FUN_008c7278(param_2,param_3);
        break;
      case 0x100005:
        uVar1 = FUN_008c75ee(param_2,param_3);
        break;
      case 0x100006:
        uVar1 = FUN_008c6dc5(param_2,param_3);
        break;
      case 0x100007:
        uVar1 = FUN_008c7615(param_2,param_3);
        break;
      case 0x100008:
        uVar1 = FUN_008c6dde(param_2,param_3);
        break;
      case 0x100009:
        uVar1 = FUN_008c6def(param_2,param_3);
        break;
      case 0x10000a:
        uVar1 = FUN_008c6a42();
        break;
      case 0x10000b:
        uVar1 = FUN_008c7464();
      }
    }
  }
  else if (param_1 < 0x100015) {
    if (param_1 == 0x100014) {
      uVar1 = FUN_008c6ba2();
    }
    else if (param_1 == 0x10000d) {
      uVar1 = FUN_008c6a77();
    }
    else if (param_1 == 0x10000e) {
      uVar1 = FUN_008c743f();
    }
    else if (param_1 == 0x100010) {
      uVar1 = FUN_008c6e00(param_2,param_3);
    }
    else if (param_1 == 0x100011) {
      uVar1 = FUN_008c6e1c(param_2,param_3);
    }
    else if (param_1 == 0x100012) {
      uVar1 = FUN_008c6e3a(param_2,param_3);
    }
  }
  else if (param_1 == 0x100015) {
    uVar1 = FUN_008c6bd9();
  }
  else if (param_1 == 0x80000002) {
    uVar1 = FUN_008c68a8(param_2,param_3);
  }
  else if (param_1 == 0x80000004) {
    uVar1 = FUN_008c74fb(param_2,param_3);
  }
  else if (param_1 == 0x80000005) {
    uVar1 = FUN_008c71dc(param_2,param_3);
  }
  else if (param_1 == 0x80000007) {
    uVar1 = FUN_008c68c0(param_2,param_3);
  }
  return uVar1;
}

