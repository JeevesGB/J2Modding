// FUN_00499054 at 00499054

void FUN_00499054(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int extraout_ECX;
  int iVar3;
  int *unaff_ESI;
  uint local_10;
  int local_c;
  int local_8;
  
  if (in_EAX == 0) {
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < in_EAX) {
    iVar1 = FUN_00401086(in_EAX * 0x70);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x70;
    if (*unaff_ESI != 0) {
      local_10 = uVar2;
      if (in_EAX <= uVar2) {
        local_10 = in_EAX;
      }
      if (local_10 != 0) {
        local_c = 0;
        iVar3 = iVar1;
        local_8 = iVar1;
        do {
          if (local_8 != 0) {
            FUN_00499628(iVar3,(undefined4 *)(*unaff_ESI + local_c));
            iVar3 = extraout_ECX;
          }
          local_c = local_c + 0x70;
          local_8 = local_8 + 0x70;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar1;
    unaff_ESI[1] = uVar2 * 0x70 + iVar1;
    unaff_ESI[2] = in_EAX;
  }
  else if (in_EAX < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x70)) {
    unaff_ESI[1] = in_EAX * 0x70 + *unaff_ESI;
  }
  return;
}

