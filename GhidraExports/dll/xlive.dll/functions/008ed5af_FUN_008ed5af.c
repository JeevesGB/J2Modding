// FUN_008ed5af at 008ed5af

undefined4 __thiscall FUN_008ed5af(int param_1,int param_2,uint param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  if (param_1 == 0) {
    return 0x276d;
  }
  if (0x138a < param_3) {
    if (param_3 < 0x1772) {
      if (param_3 == 0x1771) {
        if (param_2 != 2) {
          return 0x2726;
        }
        uVar4 = FUN_008fd928(param_4,param_5);
        return uVar4;
      }
      if (param_3 == 0x138b) {
        if (param_2 != 2) {
          return 0x2726;
        }
        if (*param_5 < 0x18) {
          uVar4 = 0x2738;
        }
        else {
          piVar5 = param_4;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar5 = 0;
            piVar5 = piVar5 + 1;
          }
          FUN_008f0cd4(param_1);
          *param_4 = *(int *)(param_1 + 0x120);
          param_4[1] = *(int *)(param_1 + 0x124);
          param_4[2] = *(int *)(param_1 + 0x128);
          param_4[3] = *(int *)(param_1 + 300);
          param_4[4] = *(int *)(param_1 + 0x130);
          param_4[5] = *(int *)(param_1 + 0x134);
          uVar4 = 0;
          FUN_008f15a5();
        }
        *param_5 = 0x18;
        return uVar4;
      }
      if (param_3 == 0x138c) {
        if (param_2 != 2) {
          return 0x2726;
        }
        uVar1 = 0x14;
        if (0x13 < *param_5) {
          uVar4 = FUN_008f60cd(2,param_4);
          goto LAB_008eda09;
        }
      }
      else {
        if (param_3 != 0x138d) {
          if (param_3 != 0x138e) {
            return 0x2726;
          }
          if (param_2 != 2) {
            return 0x2726;
          }
          if (*param_5 < 4) goto LAB_008ed8ca;
          iVar3 = *(int *)(param_1 + 0x440);
          goto LAB_008ed8c1;
        }
        if (param_2 != 2) {
          return 0x2726;
        }
        uVar1 = 0x10;
        if (0xf < *param_5) {
          uVar4 = FUN_008f32c0(2,param_4);
          goto LAB_008eda09;
        }
      }
      uVar4 = 0x2738;
LAB_008eda09:
      *param_5 = uVar1;
      return uVar4;
    }
    if (param_3 == 0x1772) {
      uVar1 = 4;
      if (param_2 != 2) goto LAB_008edafa;
      if (3 < *param_5) {
        uVar4 = FUN_008fd989(param_4);
        goto LAB_008edb0f;
      }
    }
    else if (param_3 == 0x1773) {
      uVar1 = 4;
      if (param_2 != 2) goto LAB_008edafa;
      if (3 < *param_5) {
        uVar4 = FUN_008fd9b8(param_4);
        goto LAB_008edb0f;
      }
    }
    else {
      if (param_3 != 0x1774) {
        return 0x2726;
      }
      uVar1 = 4;
      if (param_2 != 2) {
LAB_008edafa:
        uVar1 = 4;
        uVar4 = 0x2726;
        goto LAB_008edb18;
      }
      if (3 < *param_5) {
        uVar4 = FUN_008fd95a(param_4);
LAB_008edb0f:
        uVar1 = 4;
        goto LAB_008edb18;
      }
    }
    goto LAB_008edb13;
  }
  if (param_3 == 0x138a) {
    if (param_2 == 2) {
      if (*param_5 < 0x10) {
        uVar4 = 0x2738;
      }
      else {
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
        param_4[3] = 0;
        *param_4 = *(int *)(param_1 + 0xb3c);
        param_4[1] = *(int *)(param_1 + 0x434);
        param_4[2] = *(int *)(param_1 + 0x438);
        param_4[3] = *(int *)(param_1 + 1000);
        uVar4 = 0;
      }
      *param_5 = 0x10;
      return uVar4;
    }
LAB_008edb1e:
    return 0x2726;
  }
  switch(param_3) {
  case 1:
    if (*param_5 < 0xd) {
      *param_5 = 0xd;
      return 0x2738;
    }
    *(undefined1 *)param_4 = 0;
    FUN_008ed274(param_2,param_4);
    FUN_008ed34a(param_2,param_4);
    if (*param_5 < 0x4b) {
      *(undefined1 *)param_4 = 0xd;
      *param_5 = 0xd;
    }
    else {
      *(undefined1 *)((int)param_4 + 0xd) = 0;
      *(undefined1 *)((int)param_4 + 0xe) = 0;
      *(undefined1 *)((int)param_4 + 0xf) = *(undefined1 *)(param_1 + 0xb0);
      *(undefined1 *)(param_4 + 4) = *(undefined1 *)(param_1 + 0xb1);
      *(undefined1 *)((int)param_4 + 0x11) = *(undefined1 *)(param_1 + 0xb2);
      *(undefined1 *)((int)param_4 + 0x12) = *(undefined1 *)(param_1 + 0xb3);
      *(undefined1 *)((int)param_4 + 0x1f) = *(undefined1 *)(param_1 + 0xf8);
      *(undefined1 *)(param_4 + 8) = *(undefined1 *)(param_1 + 0xf9);
      *(undefined1 *)((int)param_4 + 0x21) = *(undefined1 *)(param_1 + 0xfa);
      *(undefined1 *)((int)param_4 + 0x22) = *(undefined1 *)(param_1 + 0xfb);
      *(undefined1 *)((int)param_4 + 0x23) = *(undefined1 *)(param_1 + 0xfc);
      *(undefined1 *)(param_4 + 9) = *(undefined1 *)(param_1 + 0xfd);
      *(undefined1 *)((int)param_4 + 0x25) = *(undefined1 *)(param_1 + 0xfe);
      *(undefined1 *)((int)param_4 + 0x26) = *(undefined1 *)(param_1 + 0xff);
      *(undefined1 *)((int)param_4 + 0x27) = *(undefined1 *)(param_1 + 0x100);
      *(undefined1 *)(param_4 + 10) = *(undefined1 *)(param_1 + 0x101);
      *(undefined1 *)((int)param_4 + 0x29) = *(undefined1 *)(param_1 + 0x102);
      *(undefined1 *)((int)param_4 + 0x2a) = *(undefined1 *)(param_1 + 0x103);
      *(undefined1 *)((int)param_4 + 0x2b) = *(undefined1 *)(param_1 + 0x104);
      *(undefined1 *)(param_4 + 0xb) = *(undefined1 *)(param_1 + 0x105);
      *(undefined1 *)((int)param_4 + 0x2d) = *(undefined1 *)(param_1 + 0x106);
      *(undefined1 *)((int)param_4 + 0x2e) = *(undefined1 *)(param_1 + 0x107);
      *(undefined1 *)((int)param_4 + 0x2f) = *(undefined1 *)(param_1 + 0x108);
      *(undefined1 *)(param_4 + 0xc) = *(undefined1 *)(param_1 + 0x109);
      *(undefined1 *)((int)param_4 + 0x31) = *(undefined1 *)(param_1 + 0x10a);
      *(undefined1 *)((int)param_4 + 0x32) = *(undefined1 *)(param_1 + 0x10b);
      *(undefined1 *)((int)param_4 + 0x33) = *(undefined1 *)(param_1 + 0x10c);
      *(undefined1 *)(param_4 + 0xd) = *(undefined1 *)(param_1 + 0x10d);
      *(undefined1 *)((int)param_4 + 0x35) = *(undefined1 *)(param_1 + 0x10e);
      *(undefined1 *)((int)param_4 + 0x36) = *(undefined1 *)(param_1 + 0x10f);
      *(undefined1 *)((int)param_4 + 0x37) = *(undefined1 *)(param_1 + 0x110);
      *(undefined1 *)(param_4 + 0xe) = *(undefined1 *)(param_1 + 0x111);
      *(undefined1 *)((int)param_4 + 0x39) = *(undefined1 *)(param_1 + 0x112);
      *(undefined1 *)((int)param_4 + 0x3a) = *(undefined1 *)(param_1 + 0x113);
      *(undefined1 *)((int)param_4 + 0x3b) = *(undefined1 *)(param_1 + 0x114);
      *(undefined1 *)(param_4 + 0xf) = *(undefined1 *)(param_1 + 0x115);
      *(undefined1 *)((int)param_4 + 0x3d) = *(undefined1 *)(param_1 + 0x116);
      *(undefined1 *)((int)param_4 + 0x3e) = *(undefined1 *)(param_1 + 0x117);
      *(undefined1 *)((int)param_4 + 0x3f) = *(undefined1 *)(param_1 + 0x118);
      FUN_008ed2bd(param_2,param_4);
      FUN_008ed37b(param_2,param_4);
      *(undefined1 *)param_4 = 0x4b;
      *param_5 = 0x4b;
    }
    return 0;
  case 2:
    uVar1 = 8;
    if (7 < *param_5) {
      FUN_008eea49(0xffffffff,&local_68);
      *param_4 = local_68;
      param_4[1] = local_64;
LAB_008ed7dd:
      uVar4 = 0;
      goto LAB_008edb18;
    }
    break;
  case 3:
    uVar1 = 4;
    if (3 < *param_5) {
      FUN_008eea49(0xffffffff,&local_68);
LAB_008ed800:
      *param_4 = local_38;
      uVar1 = 4;
      goto LAB_008ed7dd;
    }
    break;
  case 4:
    uVar1 = 8;
    if (7 < *param_5) {
      FUN_008eea49(0xffffffff,&local_68);
      uVar1 = local_40 + local_48 + local_50;
      uVar2 = uVar1 + local_58;
      *param_4 = uVar2 + local_60;
      param_4[1] = local_3c + local_44 + (uint)CARRY4(local_40,local_48) + local_4c +
                   (uint)CARRY4(local_40 + local_48,local_50) + local_54 +
                   (uint)CARRY4(uVar1,local_58) + local_5c + (uint)CARRY4(uVar2,local_60);
      uVar1 = 8;
      goto LAB_008ed7dd;
    }
    break;
  case 5:
    uVar1 = 4;
    if (3 < *param_5) {
      FUN_008eea49(0xffffffff,&local_68);
      local_38 = local_24 + local_28 + local_2c + local_30 + local_34;
      goto LAB_008ed800;
    }
    break;
  case 6:
    if (*param_5 < 8) {
LAB_008ed89e:
      uVar4 = 0x2738;
      goto LAB_008ed8a3;
    }
    *param_4 = *(int *)(param_2 * 0x80 + 0xa0 + param_1);
    iVar3 = *(int *)(param_2 * 0x80 + 0xa4 + param_1);
    goto LAB_008ed897;
  case 7:
    if (*param_5 < 4) {
LAB_008ed8ca:
      uVar4 = 0x2738;
      goto LAB_008ed8cf;
    }
    iVar3 = *(int *)(param_2 * 0x80 + 0xb0 + param_1);
    goto LAB_008ed8c1;
  case 8:
    if (*param_5 < 8) goto LAB_008ed89e;
    *param_4 = *(int *)(param_2 * 0x80 + 0xa8 + param_1);
    iVar3 = *(int *)(param_2 * 0x80 + 0xac + param_1);
LAB_008ed897:
    param_4[1] = iVar3;
    uVar4 = 0;
LAB_008ed8a3:
    *param_5 = 8;
    return uVar4;
  case 9:
    if (*param_5 < 4) goto LAB_008ed8ca;
    iVar3 = *(int *)(param_2 * 0x80 + 0xb4 + param_1);
LAB_008ed8c1:
    *param_4 = iVar3;
    uVar4 = 0;
LAB_008ed8cf:
    *param_5 = 4;
    return uVar4;
  case 10:
    return 0x271d;
  default:
    goto LAB_008edb1e;
  }
LAB_008edb13:
  uVar4 = 0x2738;
LAB_008edb18:
  *param_5 = uVar1;
  return uVar4;
}

