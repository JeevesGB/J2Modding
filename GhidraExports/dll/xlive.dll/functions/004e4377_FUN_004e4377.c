// FUN_004e4377 at 004e4377

undefined4 FUN_004e4377(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *param_2;
  if ((byte)(uVar1 >> 0x1c) == (byte)param_2[2]) {
    if (uVar1 < 0x2000821c) {
      if (uVar1 == 0x2000821b) {
        *(uint *)(param_1 + 0x90) = param_2[4];
        *(uint *)(param_1 + 0x94) = param_2[5];
        return 0;
      }
      switch(uVar1) {
      case 0x10008207:
        *(uint *)(param_1 + 0x40) = param_2[4];
        return 0;
      case 0x10008208:
        *(uint *)(param_1 + 0x44) = param_2[4];
        return 0;
      case 0x10008209:
        *(uint *)(param_1 + 0x48) = param_2[4];
        return 0;
      case 0x1000820a:
        *(uint *)(param_1 + 0x4c) = param_2[4];
        return 0;
      case 0x1000820b:
        *(uint *)(param_1 + 0x50) = param_2[4];
        return 0;
      case 0x1000820c:
        *(uint *)(param_1 + 0x54) = param_2[4];
        return 0;
      case 0x1000820d:
        *(uint *)(param_1 + 0x58) = param_2[4];
        return 0;
      case 0x1000820e:
        *(uint *)(param_1 + 0x5c) = param_2[4];
        return 0;
      case 0x1000820f:
        *(uint *)(param_1 + 0x60) = param_2[4];
        return 0;
      case 0x10008210:
        *(uint *)(param_1 + 100) = param_2[4];
        return 0;
      case 0x10008211:
        *(uint *)(param_1 + 0x68) = param_2[4];
        return 0;
      case 0x10008212:
        *(uint *)(param_1 + 0x6c) = param_2[4];
        return 0;
      case 0x10008213:
        *(uint *)(param_1 + 0x70) = param_2[4];
        return 0;
      case 0x10008214:
        *(uint *)(param_1 + 0x74) = param_2[4];
        return 0;
      case 0x10008215:
        *(uint *)(param_1 + 0x78) = param_2[4];
        return 0;
      case 0x10008216:
        *(uint *)(param_1 + 0x7c) = param_2[4];
        return 0;
      case 0x10008217:
        *(uint *)(param_1 + 0x80) = param_2[4];
        return 0;
      case 0x10008218:
        *(uint *)(param_1 + 0x84) = param_2[4];
        return 0;
      case 0x10008219:
        *(uint *)(param_1 + 0x88) = param_2[4];
        return 0;
      case 0x1000821a:
        *(uint *)(param_1 + 0x8c) = param_2[4];
        return 0;
      }
    }
    else if (uVar1 < 0x40008226) {
      if (uVar1 == 0x40008225) {
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0xe0;
          goto LAB_004e4624;
        }
      }
      else {
        switch(uVar1) {
        case 0x2000821c:
          *(uint *)(param_1 + 0x98) = param_2[4];
          *(uint *)(param_1 + 0x9c) = param_2[5];
          return 0;
        case 0x2000821d:
          *(uint *)(param_1 + 0xa0) = param_2[4];
          *(uint *)(param_1 + 0xa4) = param_2[5];
          return 0;
        case 0x2000821e:
          *(uint *)(param_1 + 0xa8) = param_2[4];
          *(uint *)(param_1 + 0xac) = param_2[5];
          return 0;
        case 0x2000821f:
          *(uint *)(param_1 + 0xb0) = param_2[4];
          *(uint *)(param_1 + 0xb4) = param_2[5];
          return 0;
        case 0x20008220:
          *(uint *)(param_1 + 0xb8) = param_2[4];
          *(uint *)(param_1 + 0xbc) = param_2[5];
          return 0;
        case 0x20008221:
          *(uint *)(param_1 + 0xc0) = param_2[4];
          *(uint *)(param_1 + 0xc4) = param_2[5];
          return 0;
        case 0x20008222:
          *(uint *)(param_1 + 200) = param_2[4];
          *(uint *)(param_1 + 0xcc) = param_2[5];
          return 0;
        case 0x20008223:
          *(uint *)(param_1 + 0xd0) = param_2[4];
          *(uint *)(param_1 + 0xd4) = param_2[5];
          return 0;
        case 0x20008224:
          *(uint *)(param_1 + 0xd8) = param_2[4];
          *(uint *)(param_1 + 0xdc) = param_2[5];
          return 0;
        }
      }
    }
    else {
      switch(uVar1) {
      case 0x40008226:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x1e4;
LAB_004e4624:
          uVar3 = FID_conflict__StringCchCopyW_12(param_1,0x82,param_2[5]);
          return uVar3;
        }
        break;
      case 0x40008227:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x2e8;
          goto LAB_004e4624;
        }
        break;
      case 0x40008228:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x3ec;
          goto LAB_004e4624;
        }
        break;
      case 0x40008229:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x4f0;
          goto LAB_004e4624;
        }
        break;
      case 0x4000822a:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x5f4;
          goto LAB_004e4624;
        }
        break;
      case 0x4000822b:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x6f8;
          goto LAB_004e4624;
        }
        break;
      case 0x4000822c:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x7fc;
          goto LAB_004e4624;
        }
        break;
      case 0x4000822d:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0x900;
          goto LAB_004e4624;
        }
        break;
      case 0x4000822e:
        iVar2 = FUN_004e4ad2(param_2[5]);
        if (iVar2 != 0) {
          param_1 = param_1 + 0xa04;
          goto LAB_004e4624;
        }
      }
    }
  }
  return 0x80070057;
}

