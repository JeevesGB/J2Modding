// FUN_00554a81 at 00554a81

undefined4 FUN_00554a81(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x21001:
    uVar1 = FUN_00554a43(param_2,param_3);
    break;
  case 0x21002:
  case 0x21003:
  case 0x21004:
  case 0x21016:
  case 0x21017:
    uVar1 = FUN_0055483c("friends.xex",param_2,param_3);
    break;
  case 0x21005:
    uVar1 = FUN_0055485d("vk.xex",param_2,param_3);
    break;
  case 0x21006:
    uVar1 = FUN_0055487b("quickchat.xex",param_2,param_3);
    break;
  case 0x21007:
    uVar1 = FUN_00554899("voicemail.xex",param_2,param_3);
    break;
  case 0x21008:
    uVar1 = FUN_005548b7("gamerprofile.xex",param_2,param_3);
    break;
  case 0x21009:
    uVar1 = FUN_005548d8("feedback.xex",param_2,param_3);
    break;
  case 0x2100a:
    uVar1 = FUN_005548f6("marketplace.xex",param_2,param_3);
    break;
  case 0x2100b:
    uVar1 = FUN_005549b6(param_2,param_3);
    break;
  case 0x2100c:
    uVar1 = FUN_00554917("updater.xex",param_2,param_3);
    break;
  case 0x2100d:
    uVar1 = FUN_00554938("hud.xex",param_2,param_3);
    break;
  case 0x2100e:
    uVar1 = FUN_00554998("createprofile.xex",param_2,param_3);
    break;
  case 0x2100f:
  case 0x21011:
  case 0x21014:
  case 0x21015:
    uVar1 = FUN_00554959("hud.xex",param_2,0);
    break;
  case 0x21010:
    uVar1 = FUN_00554977("hud.xex",param_2,0);
    break;
  case 0x21012:
    uVar1 = FUN_0055481e(param_2);
    break;
  default:
    uVar1 = 0x80070057;
  }
  return uVar1;
}

