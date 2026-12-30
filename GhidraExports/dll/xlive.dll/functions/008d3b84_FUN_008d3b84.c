// FUN_008d3b84 at 008d3b84

undefined4 __thiscall FUN_008d3b84(int param_1,uint param_2,LONG *param_3,undefined4 *param_4)

{
  LONG LVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  if ((param_2 & 0xffff0000) != 0x50000) {
    return 0;
  }
  switch(param_2) {
  case 0x58003:
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    break;
  case 0x58004:
    LVar1 = *(LONG *)(param_1 + 0x24);
    goto LAB_008d3be1;
  case 0x58005:
    uVar2 = FUN_008d2cdc(param_3);
    break;
  case 0x58006:
    uVar2 = FUN_008d28c8(param_3);
    break;
  case 0x58007:
    uVar2 = FUN_008d291a(param_3,param_4);
    break;
  case 0x58008:
    uVar2 = FUN_008d295d(*param_3,param_3[1],param_3[5],param_3 + 4);
    break;
  default:
    return 0x80070057;
  case 0x5800b:
    uVar2 = FUN_008d29c6(*param_3,param_3[1],param_3[2],param_3[3],param_3 + 4,param_1 + 0xf60,
                         param_3[6]);
    break;
  case 0x5800c:
    LVar1 = FUN_008d242c(*param_3,param_3[2],param_3[3]);
    goto LAB_008d3e3b;
  case 0x5800d:
    LVar1 = FUN_008d25b2(*param_3,param_3[2],param_3[3]);
    goto LAB_008d3e3b;
  case 0x5800e:
    LVar1 = FUN_008d25cf(*param_3,param_3[2],param_3[3],param_4);
LAB_008d3e3b:
    param_3[4] = LVar1;
    break;
  case 0x5800f:
    LVar1 = FUN_008db46d(*param_3,param_3[2],param_3[3],param_3[4],param_3[5],param_3[6],param_3 + 7
                        );
    goto LAB_008d3e99;
  case 0x58010:
    LVar1 = FUN_008db262(*param_3,param_3[2],param_3[3],param_3[4],param_3[6],param_3 + 7);
LAB_008d3e99:
    param_3[1] = LVar1;
    break;
  case 0x58011:
    uVar2 = FUN_008dac9b(param_3);
    break;
  case 0x58012:
    uVar2 = FUN_008dae6f(param_3,0);
    break;
  case 0x58013:
  case 0x5801b:
  case 0x58022:
  case 0x58038:
  case 0x5803b:
  case 0x58045:
    break;
  case 0x58014:
    uVar2 = FUN_008d713e(param_4);
    break;
  case 0x58015:
    uVar2 = FUN_008d7289(param_4);
    break;
  case 0x58016:
    uVar2 = FUN_008d737a(param_3,param_4);
    break;
  case 0x58017:
    LVar1 = InterlockedIncrement((LONG *)(param_1 + 0xc));
LAB_008d3be1:
    *param_3 = LVar1;
    break;
  case 0x58019:
    uVar2 = FUN_008dbf78(param_4);
    break;
  case 0x5801a:
    uVar2 = FUN_008ddbbe(param_3,0,param_1 + 0xf60);
    break;
  case 0x5801c:
    uVar2 = FUN_008d6d15(param_4);
    break;
  case 0x5801d:
    uVar2 = FUN_008d6b3a(param_4);
    break;
  case 0x5801e:
    uVar2 = 1;
    uVar3 = 1;
    goto LAB_008d3ced;
  case 0x5801f:
    uVar2 = 1;
    goto LAB_008d3d02;
  case 0x58020:
    uVar2 = FUN_008e0fdb(param_4);
    break;
  case 0x58021:
    uVar2 = FUN_008e113d(param_3,0);
    break;
  case 0x58023:
    uVar2 = FUN_008e44e6(param_4);
    break;
  case 0x58024:
    uVar2 = FUN_008e55df(param_4);
    break;
  case 0x58025:
    uVar2 = FUN_008e5745(param_4);
    break;
  case 0x58026:
    uVar2 = FUN_008e3b75(param_4);
    break;
  case 0x58027:
    uVar2 = FUN_008e3d9b(param_4);
    break;
  case 0x58028:
    uVar2 = FUN_008e59df(param_4);
    break;
  case 0x58029:
    uVar2 = FUN_008e3dc8(param_4);
    break;
  case 0x5802a:
    uVar2 = FUN_008e34de(param_4);
    break;
  case 0x5802b:
    uVar2 = FUN_008e3699(param_4);
    break;
  case 0x5802c:
    uVar2 = FUN_008e3737(param_4);
    break;
  case 0x5802d:
    uVar2 = FUN_008e39e2(param_4);
    break;
  case 0x5802e:
    uVar2 = FUN_008e5879(param_4);
    break;
  case 0x58030:
    uVar2 = FUN_008e408f(param_4);
    break;
  case 0x58031:
    uVar2 = FUN_008e42d9(param_4);
    break;
  case 0x58032:
    uVar2 = FUN_008d205a(param_3);
    break;
  case 0x58033:
    uVar2 = FUN_008d8ac5(param_3,param_4);
    break;
  case 0x58034:
    uVar2 = FUN_008d9785(param_3,param_4);
    break;
  case 0x58035:
    uVar2 = FUN_008e71d1(param_3);
    break;
  case 0x58037:
    uVar2 = 1;
    uVar3 = 1;
    goto LAB_008d3c9f;
  case 0x58039:
    uVar2 = FUN_008e6b71(param_3,0);
    break;
  case 0x5803a:
    FUN_008e6ac6(param_3);
    break;
  case 0x5803c:
    *param_3 = 0;
    break;
  case 0x5803d:
    if (param_3[1] == 0) {
      uVar2 = FUN_008d2d49(*param_3,param_3 + 2);
    }
    else {
      uVar2 = FUN_008d2db9(*param_3,param_3[2]);
    }
    break;
  case 0x58040:
    uVar2 = FUN_008e6fca(param_3,0);
    break;
  case 0x58041:
    FUN_008e6c25(param_3);
    break;
  case 0x58042:
    uVar2 = FUN_008e6d39(param_3,0);
    break;
  case 0x58043:
    FUN_008e6d1a(param_3);
    break;
  case 0x58044:
    uVar2 = 0;
LAB_008d3d02:
    uVar3 = 0;
LAB_008d3ced:
    uVar2 = FUN_008ded92(param_4,uVar3,uVar2);
    break;
  case 0x58046:
    uVar2 = 1;
    goto LAB_008d3cb4;
  case 0x58047:
    FUN_008daf87(*param_3,*param_4);
    break;
  case 0x58048:
    if (param_3 == (LONG *)0x0) {
      return 0x80070057;
    }
    if (param_4 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    uVar2 = FUN_008e0ac0(*param_3,param_3[1],param_4);
    return uVar2;
  case 0x58052:
    uVar2 = FUN_008d8dc8(param_3);
    break;
  case 0x58056:
    uVar2 = 0;
LAB_008d3cb4:
    uVar3 = 2;
LAB_008d3c9f:
    uVar2 = FUN_008decad(param_4,uVar3,uVar2);
    break;
  case 0x58059:
    uVar2 = FUN_008d3859(param_3);
  }
  return uVar2;
}

