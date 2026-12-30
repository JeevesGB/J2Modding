// FUN_0045483d at 0045483d

void FUN_0045483d(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if (in_EAX == 0) {
    iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x58;
    if (iVar1 != 0) {
      iVar3 = 0;
      do {
        if (*(int *)(*unaff_ESI + iVar3) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar3));
        }
        iVar3 = iVar3 + 0x58;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = *unaff_ESI;
  }
  else {
    if (in_EAX <= (uint)unaff_ESI[2]) {
      if (in_EAX < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x58)) {
        iVar1 = in_EAX * 0x58;
        local_8 = in_EAX;
        do {
          if (*(int *)(*unaff_ESI + iVar1) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_ESI + iVar1));
          }
          local_8 = local_8 + 1;
          iVar1 = iVar1 + 0x58;
        } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x58));
      }
      if ((uint)((unaff_ESI[1] - *unaff_ESI) / 0x58) <= in_EAX) {
        return;
      }
      unaff_ESI[1] = in_EAX * 0x58 + *unaff_ESI;
      return;
    }
    iVar1 = FUN_00401086(in_EAX * 0x58);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x58;
    if (*unaff_ESI != 0) {
      local_c = uVar2;
      if (in_EAX <= uVar2) {
        local_c = in_EAX;
      }
      if (local_c != 0) {
        local_8 = 0;
        iVar3 = iVar1;
        do {
          if (iVar3 != 0) {
            FUN_00453b67(iVar3,*unaff_ESI + local_8);
          }
          local_8 = local_8 + 0x58;
          iVar3 = iVar3 + 0x58;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      local_8 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x58 != 0) {
        iVar3 = 0;
        do {
          if (*(int *)(*unaff_ESI + iVar3) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_ESI + iVar3));
          }
          local_8 = local_8 + 1;
          iVar3 = iVar3 + 0x58;
        } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x58));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar1;
    iVar1 = uVar2 * 0x58 + iVar1;
    unaff_ESI[2] = in_EAX;
  }
  unaff_ESI[1] = iVar1;
  return;
}

