// FUN_00971b83 at 00971b83

int __thiscall FUN_00971b83(int param_1,uint param_2)

{
  short sVar1;
  u_short uVar2;
  int iVar3;
  uint local_8;
  
  if (*(short *)(param_1 + 0x1394) != 0) {
    FUN_008ee109(2,*(short *)(param_1 + 0x1394));
    *(undefined2 *)(param_1 + 0x1394) = 0;
  }
  if ((char)param_2 == '\0') {
    sVar1 = FUN_008f0f62();
    if (sVar1 == 0) {
      sVar1 = 0x20c;
      iVar3 = FUN_00970307(0x20c);
      if (iVar3 < 0) goto LAB_00971bf3;
    }
    else {
      iVar3 = FUN_00970307(sVar1);
      if (iVar3 < 0) {
        return -0x7feaeef7;
      }
    }
    *(short *)(param_1 + 0x1394) = sVar1;
LAB_00971c8c:
    iVar3 = 0;
LAB_00971c8e:
    if (iVar3 < 0) {
LAB_00971c92:
      if ((iVar3 != -0x7feae6e3) && (iVar3 != -0x7feaeef7)) {
        iVar3 = -0x7feae6ed;
      }
    }
  }
  else {
LAB_00971bf3:
    local_8 = 0;
    do {
      param_2 = 0;
      FUN_008edccc(2,&param_2,2);
      param_2 = (param_2 & 0x3fff) + 0x1389;
      uVar2 = htons((u_short)param_2);
      iVar3 = FUN_008ee0f8(2,uVar2);
      if (iVar3 < 0) {
        if (iVar3 != -0x7ff8d8c0) goto LAB_00971c8e;
      }
      else {
        uVar2 = htons((u_short)param_2);
        iVar3 = FUN_008ee11a(2,uVar2);
        if (iVar3 == 0) {
          if ((u_short)param_2 != 0) {
            uVar2 = htons((u_short)param_2);
            *(u_short *)(param_1 + 0x1394) = uVar2;
            goto LAB_00971c8c;
          }
          break;
        }
        uVar2 = htons((u_short)param_2);
        iVar3 = FUN_008ee109(2,uVar2);
        if (iVar3 < 0) goto LAB_00971c92;
      }
      local_8 = local_8 + 1;
    } while (local_8 < 0x100);
    iVar3 = -0x7feae6e3;
  }
  return iVar3;
}

