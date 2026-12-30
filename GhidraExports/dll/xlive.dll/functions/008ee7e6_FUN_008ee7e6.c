// FUN_008ee7e6 at 008ee7e6

uint __fastcall FUN_008ee7e6(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1[1] + -8;
  uVar1 = GetAdaptersInfo(*param_1,&local_8);
  if (uVar1 != 0) {
    if (uVar1 != 0x6f) {
LAB_008ee86e:
      if ((int)uVar1 < 1) {
        return uVar1;
      }
      return uVar1 & 0xffff | 0x80070000;
    }
    iVar3 = 4;
    do {
      if (*param_1 != 0) {
        FUN_008caa29(*param_1);
        *param_1 = 0;
        param_1[1] = 0;
      }
      local_8 = local_8 + 8;
      iVar2 = FUN_008f0d34(2,local_8,0x5254454e);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        return 0x80072747;
      }
      param_1[1] = local_8;
      local_8 = local_8 + -8;
      uVar1 = GetAdaptersInfo(iVar2,&local_8);
      if (uVar1 == 0) break;
      if (uVar1 != 0x6f) goto LAB_008ee86e;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (iVar3 == 0) {
      return 0x8007277b;
    }
  }
  return 0;
}

