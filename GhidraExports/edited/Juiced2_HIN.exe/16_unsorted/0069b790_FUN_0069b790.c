// FUN_0069b790 at 0069b790

uint FUN_0069b790(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *in_EAX;
  uint uVar4;
  uint uVar5;
  
  if (((in_EAX != (int *)0x0) && ((undefined4 *)in_EAX[7] != (undefined4 *)0x0)) && (*in_EAX != 0))
  {
    uVar2 = *(undefined4 *)in_EAX[7];
    uVar5 = 0xfffffffb;
    uVar4 = (param_1 != 4) - 1 & 0xfffffffb;
    do {
      switch(uVar2) {
      case 0:
        if (in_EAX[1] == 0) {
          return uVar5;
        }
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(uint *)(in_EAX[7] + 4) = (uint)*(byte *)*in_EAX;
        puVar3 = (undefined4 *)in_EAX[7];
        uVar2 = puVar3[1];
        *in_EAX = *in_EAX + 1;
        if (((byte)uVar2 & 0xf) == 8) {
          if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
            *puVar3 = 1;
            uVar5 = uVar4;
            goto switchD_0069b7dc_caseD_1;
          }
          *puVar3 = 0xd;
          in_EAX[6] = (int)"invalid window size";
          goto LAB_0069b9fb;
        }
        *puVar3 = 0xd;
        in_EAX[6] = (int)"unknown compression method";
        *(undefined4 *)(in_EAX[7] + 4) = 5;
        uVar5 = uVar4;
        break;
      case 1:
switchD_0069b7dc_caseD_1:
        if (in_EAX[1] == 0) {
          return uVar5;
        }
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        bVar1 = *(byte *)*in_EAX;
        *in_EAX = (int)((byte *)*in_EAX + 1);
        if ((*(int *)(in_EAX[7] + 4) * 0x100 + (uint)bVar1) % 0x1f != 0) {
          *(undefined4 *)in_EAX[7] = 0xd;
          in_EAX[6] = (int)"incorrect header check";
          goto LAB_0069b9fb;
        }
        if ((bVar1 & 0x20) == 0) {
          *(undefined4 *)in_EAX[7] = 7;
          uVar5 = uVar4;
          break;
        }
        *(undefined4 *)in_EAX[7] = 2;
        uVar5 = uVar4;
      case 2:
        if (in_EAX[1] != 0) {
          in_EAX[2] = in_EAX[2] + 1;
          in_EAX[1] = in_EAX[1] + -1;
          *(uint *)(in_EAX[7] + 8) = (uint)*(byte *)*in_EAX << 0x18;
          *in_EAX = *in_EAX + 1;
          *(undefined4 *)in_EAX[7] = 3;
          uVar5 = uVar4;
switchD_0069b7dc_caseD_3:
          if (in_EAX[1] != 0) {
            in_EAX[2] = in_EAX[2] + 1;
            in_EAX[1] = in_EAX[1] + -1;
            *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x10000;
            *in_EAX = *in_EAX + 1;
            *(undefined4 *)in_EAX[7] = 4;
            uVar5 = uVar4;
switchD_0069b7dc_caseD_4:
            if (in_EAX[1] != 0) {
              in_EAX[2] = in_EAX[2] + 1;
              in_EAX[1] = in_EAX[1] + -1;
              *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x100;
              *in_EAX = *in_EAX + 1;
              *(undefined4 *)in_EAX[7] = 5;
              uVar5 = uVar4;
switchD_0069b7dc_caseD_5:
              if (in_EAX[1] != 0) {
                in_EAX[2] = in_EAX[2] + 1;
                in_EAX[1] = in_EAX[1] + -1;
                *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX;
                *in_EAX = *in_EAX + 1;
                in_EAX[0xc] = ((undefined4 *)in_EAX[7])[2];
                *(undefined4 *)in_EAX[7] = 6;
                return 2;
              }
            }
          }
        }
        return uVar5;
      case 3:
        goto switchD_0069b7dc_caseD_3;
      case 4:
        goto switchD_0069b7dc_caseD_4;
      case 5:
        goto switchD_0069b7dc_caseD_5;
      case 6:
        *(undefined4 *)in_EAX[7] = 0xd;
        in_EAX[6] = (int)"need dictionary";
        *(undefined4 *)(in_EAX[7] + 4) = 0;
        return 0xfffffffe;
      case 7:
        uVar5 = FUN_0069cd80(*(void **)(in_EAX[7] + 0x14),uVar5);
        if (uVar5 == 0xfffffffd) {
          *(undefined4 *)in_EAX[7] = 0xd;
          *(undefined4 *)(in_EAX[7] + 4) = 0;
          uVar5 = 0xfffffffd;
        }
        else {
          if (uVar5 == 0) {
            uVar5 = uVar4;
          }
          if (uVar5 != 1) {
            return uVar5;
          }
          FUN_0069cc70();
          puVar3 = (undefined4 *)in_EAX[7];
          if (puVar3[3] == 0) {
            *puVar3 = 8;
            uVar5 = uVar4;
            goto switchD_0069b7dc_caseD_8;
          }
          *puVar3 = 0xc;
          uVar5 = uVar4;
        }
        break;
      case 8:
switchD_0069b7dc_caseD_8:
        if (in_EAX[1] == 0) {
          return uVar5;
        }
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(uint *)(in_EAX[7] + 8) = (uint)*(byte *)*in_EAX << 0x18;
        *in_EAX = *in_EAX + 1;
        *(undefined4 *)in_EAX[7] = 9;
        uVar5 = uVar4;
      case 9:
        if (in_EAX[1] == 0) {
          return uVar5;
        }
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x10000;
        *in_EAX = *in_EAX + 1;
        *(undefined4 *)in_EAX[7] = 10;
        uVar5 = uVar4;
switchD_0069b7dc_caseD_a:
        if (in_EAX[1] == 0) {
          return uVar5;
        }
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x100;
        *in_EAX = *in_EAX + 1;
        *(undefined4 *)in_EAX[7] = 0xb;
        uVar5 = uVar4;
switchD_0069b7dc_caseD_b:
        if (in_EAX[1] == 0) {
          return uVar5;
        }
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX;
        puVar3 = (undefined4 *)in_EAX[7];
        *in_EAX = *in_EAX + 1;
        if (puVar3[1] == puVar3[2]) {
          *(undefined4 *)in_EAX[7] = 0xc;
switchD_0069b7dc_caseD_c:
          return 1;
        }
        *puVar3 = 0xd;
        in_EAX[6] = (int)"incorrect data check";
LAB_0069b9fb:
        *(undefined4 *)(in_EAX[7] + 4) = 5;
        uVar5 = uVar4;
        break;
      case 10:
        goto switchD_0069b7dc_caseD_a;
      case 0xb:
        goto switchD_0069b7dc_caseD_b;
      case 0xc:
        goto switchD_0069b7dc_caseD_c;
      case 0xd:
        return 0xfffffffd;
      default:
        goto switchD_0069b7dc_default;
      }
      uVar2 = *(undefined4 *)in_EAX[7];
    } while( true );
  }
switchD_0069b7dc_default:
  return 0xfffffffe;
}

