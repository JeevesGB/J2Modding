// FUN_004d924d at 004d924d

void __fastcall FUN_004d924d(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  undefined **ppuVar6;
  int iVar7;
  int local_34;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004d1876();
  FUN_004d26fc((undefined1 *)0x1);
  iVar2 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar2);
  uVar3 = FUN_0056a1a0("CAR_CURRENT",0);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = FUN_0056a1a0("CAR_TOTAL",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  FUN_004d1876();
  FUN_00675d40((char *)&PTR_DAT_00720b18);
  iVar7 = 0;
  ppuVar6 = &PTR_DAT_00720b18;
  iVar2 = FUN_004d1876();
  FUN_004d22b4(iVar2,ppuVar6,iVar7);
  FUN_004d1876();
  iVar2 = FUN_004d0353();
  iVar2 = FUN_00674800(iVar2);
  if (iVar2 == 0) {
    FUN_0040c974("");
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    pcVar4 = (char *)(iVar2 + 0x40);
    FUN_004d1876();
    uVar5 = FUN_004d1ffb(pcVar4);
    *(uint *)(param_1 + 0x24) = uVar5;
    FUN_004d17e4(&PTR_DAT_00720b18,param_1 + 0x10);
  }
  iVar2 = FUN_004d1876();
  *(undefined4 *)(iVar2 + 0x8a0) = 0;
  FUN_004d1876();
  FUN_004d296e();
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar7 = -1;
  iVar2 = FUN_004d0353();
  FUN_00674840(iVar2,iVar7);
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar2 = FUN_004d0353();
  FUN_00674840(iVar2,local_34);
  bVar1 = FUN_004d17e4("hatcolour",param_1 + 0x10);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar7 = 0;
    iVar2 = FUN_004d0353();
    FUN_00674840(iVar2,iVar7);
  }
  FUN_004d1876();
  FUN_004d1f59(1);
  FUN_004d1876();
  FUN_00570730(0x24,local_10,"%d");
  FUN_00564960();
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_004d24d1();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

