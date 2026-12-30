// FUN_0043d6d8 at 0043d6d8

void FUN_0043d6d8(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int iVar6;
  int local_a8 [4];
  int local_98;
  undefined1 local_91;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_91 = *param_1;
  FUN_00444ebb((int *)(unaff_ESI + 0x104));
  if (local_98 != *(int *)(unaff_ESI + 0x104)) {
    FUN_0042a38b(local_a8,(undefined4 *)(local_98 + 0x14));
    iVar3 = FUN_00555d30();
    iVar2 = *(int *)(unaff_ESI + 0x110);
    iVar6 = (int)*(float *)(iVar3 + 0x10c);
    iVar3 = *(int *)(iVar2 + 4);
    iVar5 = iVar2;
    while (iVar4 = iVar3, iVar4 != 0) {
      if (*(int *)(iVar4 + 0x10) < iVar6) {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar4 + 8);
        iVar5 = iVar4;
      }
    }
    if ((iVar5 == iVar2) || (iVar6 < *(int *)(iVar5 + 0x10))) {
      iVar5 = iVar2;
    }
    iVar2 = *(int *)(iVar5 + 0x14);
    FUN_005700d0(local_90);
    if ((iVar6 == 3) || (iVar6 == 10)) {
      FUN_00595af0(iVar2,local_90);
    }
    else {
      FUN_00595a50(iVar2,local_90);
    }
    uVar1 = *param_1;
    *(undefined1 *)(unaff_ESI + 0x11c + iVar6) = uVar1;
    *(undefined1 *)(*(int *)(unaff_ESI + 0xd0) + 0xa5 + iVar6) = uVar1;
    if (local_a8[0] != 0) {
      FUN_0056e3b0(local_a8[0]);
    }
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

