// FUN_0069a790 at 0069a790

void FUN_0069a790(void)

{
  float fVar1;
  undefined4 *in_EAX;
  uint uVar2;
  float10 fVar3;
  float local_14;
  uint local_10;
  
  local_14 = 0.0;
  do {
    if (in_EAX == (undefined4 *)0x0) {
      return;
    }
    fVar3 = FUN_0069aac0((int)in_EAX);
    fVar1 = (float)fVar3;
    switch(*in_EAX) {
    case 1:
      local_14 = fVar1 + local_14;
      break;
    case 2:
      local_14 = local_14 - fVar1;
      break;
    case 3:
      local_14 = fVar1 * local_14;
      break;
    case 4:
      if (fVar1 == 0.0) {
        FUN_00619650("div by zero");
      }
      local_14 = local_14 / fVar1;
      break;
    case 5:
      local_10 = (uint)(longlong)ROUND(fVar3);
      uVar2 = local_10;
      local_10 = (uint)(longlong)ROUND(local_14);
      uVar2 = uVar2 | local_10;
      local_14 = (float)(int)uVar2;
      goto LAB_0069a8ab;
    case 6:
      local_10 = (uint)(longlong)ROUND(fVar3);
      uVar2 = local_10;
      local_10 = (uint)(longlong)ROUND(local_14);
      uVar2 = uVar2 & local_10;
      local_14 = (float)(int)uVar2;
      goto LAB_0069a8ab;
    case 7:
      if (local_14 == fVar1) {
LAB_0069a939:
        local_14 = 0.0;
      }
      else {
        local_14 = 1.0;
      }
      break;
    case 8:
      if (local_14 != fVar1) goto LAB_0069a939;
      local_14 = 1.0;
      break;
    case 9:
      if (local_14 <= fVar1) goto LAB_0069a939;
      local_14 = 1.0;
      break;
    case 10:
      if (fVar1 <= local_14) goto LAB_0069a939;
      local_14 = 1.0;
      break;
    case 0xb:
      if (local_14 < fVar1) goto LAB_0069a939;
      local_14 = 1.0;
      break;
    case 0xc:
      if (fVar1 < local_14) goto LAB_0069a939;
      local_14 = 1.0;
      break;
    case 0xd:
      local_10 = (uint)(longlong)ROUND(fVar3);
      uVar2 = local_10;
      local_10 = (uint)(longlong)ROUND(local_14);
      uVar2 = uVar2 ^ local_10;
      local_14 = (float)(int)uVar2;
LAB_0069a8ab:
      if ((int)uVar2 < 0) {
        local_14 = local_14 + 4.2949673e+09;
      }
      break;
    default:
      FUN_00619650("unknown op");
    }
    in_EAX = (undefined4 *)in_EAX[0x13];
  } while( true );
}

