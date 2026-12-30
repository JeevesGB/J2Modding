// FUN_0050eb69 at 0050eb69

void __fastcall FUN_0050eb69(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int unaff_EDI;
  int local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(unaff_EDI + 0x18) == 0) || (*(int *)(unaff_EDI + 0x18) == 1)) {
    iVar1 = FUN_0056a1a0("ROUTE",0);
    iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
    param_1 = *(undefined4 *)(*(int *)(iVar2 + *(char *)(unaff_EDI + 0x68) * 4) + 4);
    FUN_00570730(iVar2,local_4c,"Flyer_%s_Eng");
    if (iVar1 != 0) {
      FUN_00548270(local_4c);
      param_1 = extraout_ECX;
    }
  }
  if (*(int *)(unaff_EDI + 0x18) == 1) {
    local_50 = 1;
    do {
      iVar2 = local_50 + 1;
      FUN_00570730(param_1,local_4c,"Route%d");
      iVar1 = FUN_0056a1a0(local_4c,0);
      if (iVar1 == 0) goto LAB_0050ed53;
      if (local_50 < *(char *)(unaff_EDI + 0x65)) {
        FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_4c,"Flyer_%s_Eng")
        ;
        FUN_00548270(local_4c);
        param_1 = extraout_ECX_00;
      }
      else {
        FUN_0047f22c(iVar1 + 0x5c);
        param_1 = extraout_ECX_01;
      }
      local_50 = iVar2;
    } while (iVar2 < 5);
  }
  if (*(int *)(unaff_EDI + 0x18) == 2) {
    iVar2 = FUN_0056a1a0("Route_1",0);
    FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_4c,"Flyer_%s_Eng");
    if (iVar2 != 0) {
      FUN_00548270(local_4c);
    }
    iVar2 = FUN_0056a1a0("Route_2",0);
    FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_4c,"Flyer_%s_Eng");
    if (iVar2 != 0) {
      FUN_00548270(local_4c);
    }
    iVar2 = FUN_0056a1a0("Route_3",0);
    FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_4c,"Flyer_%s_Eng");
    if (iVar2 != 0) {
      FUN_00548270(local_4c);
    }
  }
LAB_0050ed53:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

