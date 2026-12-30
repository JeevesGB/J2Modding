// FUN_004dcd0c at 004dcd0c

void __fastcall FUN_004dcd0c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int local_34;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_0056a1a0("CAR_CURRENT",0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = FUN_0056a1a0("CAR_TOTAL",0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  FUN_004d1876();
  FUN_00675d40("bottom");
  iVar5 = 0;
  pcVar4 = "bottom";
  iVar2 = FUN_004d1876();
  FUN_004d22b4(iVar2,pcVar4,iVar5);
  FUN_004d17e4("bottom",param_1 + 0x1c);
  iVar2 = FUN_004d1876();
  *(undefined4 *)(iVar2 + 0x8a0) = 0;
  FUN_004d1876();
  iVar2 = FUN_004d0353();
  iVar2 = FUN_00674800(iVar2);
  pcVar4 = (char *)(iVar2 + 0x40);
  FUN_004d1876();
  uVar3 = FUN_004d1ffb(pcVar4);
  *(uint *)(param_1 + 0x2c) = uVar3;
  iVar2 = FUN_004d1876();
  *(undefined4 *)(iVar2 + 0x8a0) = 0;
  FUN_004d1876();
  FUN_004d296e();
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar2 = FUN_004d0353();
  FUN_00674840(iVar2,local_34);
  FUN_004d1876();
  FUN_004d1f59(1);
  FUN_004d1876();
  FUN_00570730(0x24,local_10,"%d");
  FUN_00564960();
  FUN_004d24d1();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

