// FUN_004e5f97 at 004e5f97

undefined4 __fastcall FUN_004e5f97(int param_1,undefined4 *param_2,uint param_3)

{
  uint *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  uint unaff_EDI;
  undefined4 uVar3;
  
  *param_2 = 0;
  uVar2 = *in_EAX;
  if (0x2000821b < uVar2) {
    if (0x2000822f < uVar2) {
      switch(uVar2) {
      case 0x40008225:
        if (0x40 < param_3) {
          param_1 = param_1 + 0xe0;
LAB_004e6194:
          in_EAX[5] = unaff_EDI;
          *param_2 = 0x41;
          uVar1 = FUN_004e5507(param_1,0x41);
          return uVar1;
        }
        break;
      case 0x40008226:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x1e4;
          goto LAB_004e6194;
        }
        break;
      case 0x40008227:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x2e8;
          goto LAB_004e6194;
        }
        break;
      case 0x40008228:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x3ec;
          goto LAB_004e6194;
        }
        break;
      case 0x40008229:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x4f0;
          goto LAB_004e6194;
        }
        break;
      case 0x4000822a:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x5f4;
          goto LAB_004e6194;
        }
        break;
      case 0x4000822b:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x6f8;
          goto LAB_004e6194;
        }
        break;
      case 0x4000822c:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x7fc;
          goto LAB_004e6194;
        }
        break;
      case 0x4000822d:
        if (0x40 < param_3) {
          param_1 = param_1 + 0x900;
          goto LAB_004e6194;
        }
        break;
      case 0x4000822e:
        if (0x40 < param_3) {
          param_1 = param_1 + 0xa04;
          goto LAB_004e6194;
        }
        break;
      default:
LAB_004e6272:
        return 0x80070057;
      case 0x40008230:
        if (0x40 < param_3) {
          param_1 = param_1 + 0xb10;
          goto LAB_004e6194;
        }
      }
      return 0x8007007a;
    }
    if (uVar2 == 0x2000822f) {
      uVar1 = *(undefined4 *)(param_1 + 0xb0c);
      uVar3 = *(undefined4 *)(param_1 + 0xb08);
    }
    else {
      switch(uVar2) {
      case 0x2000821c:
        uVar1 = *(undefined4 *)(param_1 + 0x9c);
        uVar3 = *(undefined4 *)(param_1 + 0x98);
        break;
      case 0x2000821d:
        uVar1 = *(undefined4 *)(param_1 + 0xa4);
        uVar3 = *(undefined4 *)(param_1 + 0xa0);
        break;
      case 0x2000821e:
        uVar1 = *(undefined4 *)(param_1 + 0xac);
        uVar3 = *(undefined4 *)(param_1 + 0xa8);
        break;
      case 0x2000821f:
        uVar1 = *(undefined4 *)(param_1 + 0xb4);
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        break;
      case 0x20008220:
        uVar1 = *(undefined4 *)(param_1 + 0xbc);
        uVar3 = *(undefined4 *)(param_1 + 0xb8);
        break;
      case 0x20008221:
        uVar1 = *(undefined4 *)(param_1 + 0xc4);
        uVar3 = *(undefined4 *)(param_1 + 0xc0);
        break;
      case 0x20008222:
        uVar1 = *(undefined4 *)(param_1 + 0xcc);
        uVar3 = *(undefined4 *)(param_1 + 200);
        break;
      case 0x20008223:
        uVar1 = *(undefined4 *)(param_1 + 0xd4);
        uVar3 = *(undefined4 *)(param_1 + 0xd0);
        break;
      case 0x20008224:
        uVar1 = *(undefined4 *)(param_1 + 0xdc);
        uVar3 = *(undefined4 *)(param_1 + 0xd8);
        break;
      default:
        goto LAB_004e6272;
      }
    }
LAB_004e6157:
    FUN_004e4b2a(uVar3,uVar1);
    return 0;
  }
  if (uVar2 == 0x2000821b) {
    uVar1 = *(undefined4 *)(param_1 + 0x94);
    uVar3 = *(undefined4 *)(param_1 + 0x90);
    goto LAB_004e6157;
  }
  switch(uVar2) {
  case 0x10008205:
    uVar2 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0xb74);
    goto LAB_004e5ffd;
  case 0x10008206:
    uVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xb78);
LAB_004e5ffd:
    *(undefined1 *)(in_EAX + 2) = 1;
    in_EAX[4] = uVar2;
    return 0;
  case 0x10008207:
    uVar2 = *(uint *)(param_1 + 0x40);
    break;
  case 0x10008208:
    uVar2 = *(uint *)(param_1 + 0x44);
    break;
  case 0x10008209:
    uVar2 = *(uint *)(param_1 + 0x48);
    break;
  case 0x1000820a:
    uVar2 = *(uint *)(param_1 + 0x4c);
    break;
  case 0x1000820b:
    uVar2 = *(uint *)(param_1 + 0x50);
    break;
  case 0x1000820c:
    uVar2 = *(uint *)(param_1 + 0x54);
    break;
  case 0x1000820d:
    uVar2 = *(uint *)(param_1 + 0x58);
    break;
  case 0x1000820e:
    uVar2 = *(uint *)(param_1 + 0x5c);
    break;
  case 0x1000820f:
    uVar2 = *(uint *)(param_1 + 0x60);
    break;
  case 0x10008210:
    uVar2 = *(uint *)(param_1 + 100);
    break;
  case 0x10008211:
    uVar2 = *(uint *)(param_1 + 0x68);
    break;
  case 0x10008212:
    uVar2 = *(uint *)(param_1 + 0x6c);
    break;
  case 0x10008213:
    uVar2 = *(uint *)(param_1 + 0x70);
    break;
  case 0x10008214:
    uVar2 = *(uint *)(param_1 + 0x74);
    break;
  case 0x10008215:
    uVar2 = *(uint *)(param_1 + 0x78);
    break;
  case 0x10008216:
    uVar2 = *(uint *)(param_1 + 0x7c);
    break;
  case 0x10008217:
    uVar2 = *(uint *)(param_1 + 0x80);
    break;
  case 0x10008218:
    uVar2 = *(uint *)(param_1 + 0x84);
    break;
  case 0x10008219:
    uVar2 = *(uint *)(param_1 + 0x88);
    break;
  case 0x1000821a:
    uVar2 = *(uint *)(param_1 + 0x8c);
    break;
  default:
    goto LAB_004e6272;
  case 0x10008231:
    uVar2 = *(uint *)(param_1 + 0xb54);
    break;
  case 0x10008232:
    uVar2 = *(uint *)(param_1 + 0xb58);
  }
  *(undefined1 *)(in_EAX + 2) = 1;
  in_EAX[4] = uVar2;
  return 0;
}

