// FUN_00516c3b at 00516c3b

undefined4 FUN_00516c3b(void *param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  bool bVar4;
  int in_EAX;
  int iVar5;
  undefined3 extraout_var;
  int extraout_ECX;
  short *psVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  pvVar3 = param_1;
  iVar5 = FUN_00516b31(-1);
  iVar5 = FUN_0051b07e(iVar5);
  if (iVar5 != 0) {
    return 0;
  }
  if (in_EAX == 0) {
    return 0;
  }
  if ((param_3 == 0) &&
     (bVar4 = FUN_0044c429(param_1,extraout_ECX), CONCAT31(extraout_var,bVar4) != 0)) {
    return 0;
  }
  if (param_2 == 0) {
    if (*(int *)((int)param_1 + 4) == 3) {
      return 0;
    }
  }
  else if (*(int *)((int)param_1 + 4) != 3) {
    return 0;
  }
  uVar2 = *(uint *)((int)param_1 + 0x20);
  if (((char)uVar2 < '\0') && (*(int *)(in_EAX + 8) == 0)) {
    return 0;
  }
  if ((*(int *)((int)param_1 + 0x18) != 4) &&
     (*(int *)((int)param_1 + 0x18) != *(int *)(in_EAX + 0x20))) {
    return 0;
  }
  if ((*(int *)((int)param_1 + 0x14) != 3) &&
     (*(int *)((int)param_1 + 0x14) != *(int *)(in_EAX + 0x18))) {
    return 0;
  }
  if ((*(int *)((int)param_1 + 0x1c) != 0x11) &&
     (*(int *)((int)param_1 + 0x1c) != *(int *)(in_EAX + 0x1c))) {
    return 0;
  }
  if ((*(char *)((int)param_1 + 0x24) != -1) &&
     (*(char *)((int)param_1 + 0x24) != *(char *)(in_EAX + 0x65))) {
    return 0;
  }
  if ((uVar2 & 8) == 0) {
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
  }
  else if (*(char *)(in_EAX + 0x24) == '\x01') {
    return 0;
  }
  if ((*(int *)((int)param_1 + 0x2c) != 0) &&
     (*(int *)((int)param_1 + 0x2c) != *(int *)(in_EAX + 0x28))) {
    return 0;
  }
  if ((*(int *)((int)param_1 + 0x30) == 2) && (*(int *)(in_EAX + 0x44) != 2)) {
    return 0;
  }
  if ((*(int *)((int)param_1 + 0x30) == 1) && (*(int *)(in_EAX + 0x44) != 1)) {
    return 0;
  }
  if (((uVar2 & 1) != 0) && (*(int *)(in_EAX + 0xc) == 0)) {
    return 0;
  }
  if (((uVar2 & 2) != 0) && (*(int *)(in_EAX + 0x10) == 0)) {
    return 0;
  }
  if (((uVar2 & 4) != 0) && (*(int *)(in_EAX + 0x14) == 0)) {
    return 0;
  }
  if (*(float *)((int)param_1 + 0x28) != -1.0) {
    param_3 = (int)*(char *)(in_EAX + 0x65);
    bVar4 = false;
    if (param_3 < 1) {
      return 0;
    }
    psVar6 = (short *)(in_EAX + 0x6a);
    do {
      if ((float)(int)*psVar6 *
          *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + (char)psVar6[-1] * 4
                             ) + 0x24) <= *(float *)((int)param_1 + 0x28)) {
        bVar4 = true;
      }
      psVar6 = psVar6 + 10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (!bVar4) {
      return 0;
    }
  }
  if (*(char *)((int)param_1 + 0x25) != -1) {
    param_3 = (int)*(char *)(in_EAX + 0x65);
    bVar4 = false;
    if (param_3 < 1) {
      return 0;
    }
    pcVar7 = (char *)(in_EAX + 0x68);
    do {
      if ((int)*(char *)((int)param_1 + 0x25) ==
          *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *pcVar7 * 4) + 0x20))
      {
        bVar4 = true;
      }
      pcVar7 = pcVar7 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (!bVar4) {
      return 0;
    }
  }
  pcVar7 = (char *)((int)param_1 + 0x26);
  if (*pcVar7 != -1) {
    param_1 = (void *)(int)*(char *)(in_EAX + 0x65);
    bVar4 = false;
    if ((int)param_1 < 1) {
      return 0;
    }
    pcVar8 = (char *)(in_EAX + 0x68);
    do {
      if (*pcVar7 == *pcVar8) {
        bVar4 = true;
      }
      pcVar8 = pcVar8 + 0x14;
      param_1 = (void *)((int)param_1 + -1);
    } while (param_1 != (void *)0x0);
    if (!bVar4) {
      return 0;
    }
  }
  switch(*(undefined4 *)((int)pvVar3 + 4)) {
  case 1:
    bVar9 = SBORROW4((int)*(char *)(in_EAX + 0x4c),*(int *)((int)pvVar3 + 8));
    bVar4 = (int)*(char *)(in_EAX + 0x4c) - *(int *)((int)pvVar3 + 8) < 0;
    break;
  case 2:
    if (*(int *)(in_EAX + 0x1c) == 10) {
      return 0;
    }
    if (*(int *)(in_EAX + 0x18) == 2) {
      return 0;
    }
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    cVar1 = *(char *)(in_EAX + 0x4c);
    if (cVar1 < '\x02') {
      return 0;
    }
    if (*(int *)(in_EAX + 0x28) == 2) {
      return 0;
    }
    if (*(int *)((int)pvVar3 + 0xc) != -1) {
      iVar5 = 0;
      if (cVar1 < 1) {
        return 0;
      }
      do {
        if ((int)*(char *)(in_EAX + 0x4d + iVar5) == *(int *)((int)pvVar3 + 0xc)) {
          return 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < cVar1);
      return 0;
    }
    return 1;
  case 3:
    if (*(int *)(in_EAX + 0x18) != 0) {
      return 0;
    }
    if (*(int *)(in_EAX + 0x20) != 0) {
      return 0;
    }
    if (*(int *)(in_EAX + 0x1c) != 0) {
      return 0;
    }
    if (*(int *)(in_EAX + 0x28) == 2) {
      return 0;
    }
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    bVar9 = SBORROW1(*(char *)(in_EAX + 0x4c),'\x02');
    bVar4 = (char)(*(char *)(in_EAX + 0x4c) + -2) < '\0';
    break;
  case 4:
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    bVar4 = false;
    iVar5 = 0;
    if (*(char *)(in_EAX + 0x4c) < 1) {
      return 0;
    }
    do {
      if ((int)*(char *)(in_EAX + 0x55 + iVar5) == *(int *)((int)pvVar3 + 8)) {
        bVar4 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(in_EAX + 0x4c));
    goto LAB_0051706f;
  case 5:
    if (*(int *)(in_EAX + 0x18) == 2) {
      return 0;
    }
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    bVar4 = false;
    iVar5 = 0;
    if (*(char *)(in_EAX + 0x4c) < 1) {
      return 0;
    }
    do {
      if ((int)*(char *)(in_EAX + 0x4d + iVar5) == *(int *)((int)pvVar3 + 8)) {
        bVar4 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(in_EAX + 0x4c));
    goto LAB_0051706f;
  case 6:
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    if (*(char *)(in_EAX + 0x4c) < '\x02') {
      return 0;
    }
    iVar5 = *(int *)(in_EAX + 0x1c);
    if (iVar5 == 1) {
      return 0;
    }
    if (iVar5 == 2) {
      return 0;
    }
    if (iVar5 == 0xc) {
      return 0;
    }
    if (iVar5 == 10) {
      return 0;
    }
    bVar4 = iVar5 == 8;
    goto LAB_00517071;
  case 7:
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    if (*(char *)(in_EAX + 0x4c) < '\x02') {
      return 0;
    }
    iVar5 = *(int *)(in_EAX + 0x1c);
    if (iVar5 == 0xc) {
      return 0;
    }
    if (iVar5 == 10) {
      return 0;
    }
    if (iVar5 == 8) {
      return 0;
    }
    if (iVar5 == 1) {
      return 0;
    }
    bVar4 = iVar5 == 2;
    goto LAB_00517071;
  case 8:
    bVar4 = *(int *)(in_EAX + 0x20) == 0;
    goto LAB_00517046;
  case 9:
    iVar5 = 0;
    if (*(char *)(in_EAX + 0x65) < 1) {
      return 1;
    }
    pcVar7 = (char *)(in_EAX + 0x68);
    do {
      if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *pcVar7 * 4) + 0x40)
          == 0) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      pcVar7 = pcVar7 + 0x14;
    } while (iVar5 < *(char *)(in_EAX + 0x65));
    return 1;
  case 10:
    bVar4 = *(int *)(in_EAX + 0x20) == 1;
LAB_00517046:
    if (!bVar4) {
      return 0;
    }
    return 1;
  case 0xb:
    iVar5 = 0;
    if (*(int *)(in_EAX + 0x20) != 0) {
      return 0;
    }
    bVar4 = false;
    if (*(char *)(in_EAX + 0x4c) < 1) {
      return 0;
    }
    do {
      if ((int)*(char *)(in_EAX + 0x4d + iVar5) == *(int *)((int)pvVar3 + 8)) {
        bVar4 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(in_EAX + 0x4c));
LAB_0051706f:
    bVar4 = !bVar4;
LAB_00517071:
    if (bVar4) {
      return 0;
    }
    return 1;
  case 0xc:
    if ('\x01' < *(char *)(in_EAX + 0x24)) {
      return 0;
    }
    bVar9 = SBORROW1(*(char *)(in_EAX + 0x4c),'\x03');
    bVar4 = (char)(*(char *)(in_EAX + 0x4c) + -3) < '\0';
    break;
  default:
    goto LAB_0051703c;
  }
  if (bVar9 != bVar4) {
    return 0;
  }
LAB_0051703c:
  return 1;
}

