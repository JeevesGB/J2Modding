// FUN_004e5557 at 004e5557

/* WARNING: Type propagation algorithm not settling */

int FUN_004e5557(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  uint *unaff_EDI;
  undefined8 uVar4;
  
  uVar1 = *unaff_EDI;
  if ((byte)(uVar1 >> 0x1c) != (byte)unaff_EDI[2]) goto switchD_004e5595_caseD_1000821b;
  if (0x20008201 < uVar1) {
    if (uVar1 < 0x20008230) {
      if (uVar1 == 0x2000822f) {
        if (unaff_EDI[6] == 1) {
          *(undefined4 *)(in_EAX + 4) = 1;
          goto LAB_004e5b41;
        }
      }
      else {
        switch(uVar1) {
        case 0x2000821b:
          uVar1 = unaff_EDI[6];
          break;
        case 0x2000821c:
          uVar1 = unaff_EDI[6];
          break;
        case 0x2000821d:
          uVar1 = unaff_EDI[6];
          break;
        case 0x2000821e:
          uVar1 = unaff_EDI[6];
          break;
        case 0x2000821f:
          uVar1 = unaff_EDI[6];
          break;
        case 0x20008220:
          uVar1 = unaff_EDI[6];
          break;
        case 0x20008221:
          uVar1 = unaff_EDI[6];
          break;
        case 0x20008222:
          uVar1 = unaff_EDI[6];
          break;
        case 0x20008223:
          uVar1 = unaff_EDI[6];
          break;
        case 0x20008224:
          uVar1 = unaff_EDI[6];
          break;
        default:
          goto switchD_004e5595_caseD_1000821b;
        }
        if ((((uVar1 == 1) || (uVar1 == 2)) || (uVar1 == 4)) ||
           (((uVar1 == 8 || (uVar1 == 0x10)) || (uVar1 == 0x20)))) {
          *(uint *)(in_EAX + 4) = uVar1;
LAB_004e5b41:
          iVar3 = FUN_004e4b42(in_EAX);
          if (iVar3 < 0) {
            return iVar3;
          }
          *(undefined4 *)(in_EAX + 8) = 2;
          *(uint *)(in_EAX + 0x10) = unaff_EDI[4];
          *(uint *)(in_EAX + 0x14) = unaff_EDI[5];
          return iVar3;
        }
      }
      goto switchD_004e5595_caseD_1000821b;
    }
    switch(uVar1) {
    case 0x40008225:
      uVar1 = unaff_EDI[6];
      break;
    case 0x40008226:
      uVar1 = unaff_EDI[6];
      break;
    case 0x40008227:
      uVar1 = unaff_EDI[6];
      break;
    case 0x40008228:
      uVar1 = unaff_EDI[6];
      break;
    case 0x40008229:
      uVar1 = unaff_EDI[6];
      break;
    case 0x4000822a:
      uVar1 = unaff_EDI[6];
      break;
    case 0x4000822b:
      uVar1 = unaff_EDI[6];
      break;
    case 0x4000822c:
      uVar1 = unaff_EDI[6];
      break;
    case 0x4000822d:
      uVar1 = unaff_EDI[6];
      break;
    case 0x4000822e:
      uVar1 = unaff_EDI[6];
      break;
    default:
      goto switchD_004e5595_caseD_1000821b;
    case 0x40008230:
      if (unaff_EDI[6] != 1) goto switchD_004e5595_caseD_1000821b;
      *(undefined4 *)(in_EAX + 4) = 1;
      goto LAB_004e5d3f;
    }
    if (((uVar1 == 1) || (uVar1 == 2)) || (uVar1 == 0x40)) {
      *(uint *)(in_EAX + 4) = uVar1;
LAB_004e5d3f:
      iVar3 = FUN_004e4b42(in_EAX);
      iVar2 = FUN_004e4ad2(unaff_EDI[5]);
      if (iVar2 != 0) {
        if (iVar3 < 0) {
          return iVar3;
        }
        *(undefined4 *)(in_EAX + 8) = 3;
        iVar3 = FID_conflict__StringCchCopyW_12(in_EAX + 0x18,0x82,unaff_EDI[5]);
        return iVar3;
      }
    }
    goto switchD_004e5595_caseD_1000821b;
  }
  if (uVar1 == 0x20008201) {
    if (unaff_EDI[6] == 1) {
      *(undefined4 *)(in_EAX + 4) = 1;
      goto LAB_004e5b41;
    }
    goto switchD_004e5595_caseD_1000821b;
  }
  switch(uVar1) {
  case 0x10008202:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008203:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008204:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008205:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008206:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008207:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008208:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008209:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000820a:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000820b:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000820c:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000820d:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000820e:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000820f:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008210:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008211:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008212:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008213:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008214:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008215:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008216:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008217:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008218:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008219:
    uVar1 = unaff_EDI[6];
    break;
  case 0x1000821a:
    uVar1 = unaff_EDI[6];
    break;
  default:
    goto switchD_004e5595_caseD_1000821b;
  case 0x10008231:
    if (unaff_EDI[6] != 1) goto switchD_004e5595_caseD_1000821b;
    *(undefined4 *)(in_EAX + 4) = 1;
    goto LAB_004e55c9;
  case 0x10008232:
    if (unaff_EDI[6] == 1) {
      *(undefined4 *)(in_EAX + 4) = 1;
      goto LAB_004e55c9;
    }
    goto switchD_004e5595_caseD_1000821b;
  case 0x10008233:
    uVar1 = unaff_EDI[6];
    break;
  case 0x10008234:
    uVar1 = unaff_EDI[6];
  }
  if (((((uVar1 == 1) || (uVar1 == 2)) || (uVar1 == 4)) || ((uVar1 == 8 || (uVar1 == 0x10)))) ||
     (uVar1 == 0x20)) {
    *(uint *)(in_EAX + 4) = uVar1;
LAB_004e55c9:
    uVar4 = FUN_004e4b42(in_EAX);
    iVar3 = (int)uVar4;
    if (-1 < iVar3) {
      *(int *)(in_EAX + 8) = (int)((ulonglong)uVar4 >> 0x20);
      uVar1 = unaff_EDI[4];
      *(uint *)(in_EAX + 0x10) = uVar1;
      *(int *)(in_EAX + 0x14) = (int)uVar1 >> 0x1f;
    }
  }
  else {
switchD_004e5595_caseD_1000821b:
    iVar3 = -0x7ff8ffa9;
  }
  return iVar3;
}

