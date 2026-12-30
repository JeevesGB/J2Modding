// FUN_0050ef0a at 0050ef0a

void __fastcall FUN_0050ef0a(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  char *pcVar2;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0056a1a0("PINKSLIP",0);
  if (iVar1 == 0) goto LAB_0050efbd;
  FUN_00570730(extraout_ECX,local_4c,"F");
  if (*(int *)(param_1 + 0x20) == 0) {
    pcVar2 = "_Circuit";
LAB_0050ef87:
    FUN_005700f0(local_4c,pcVar2);
  }
  else {
    FUN_005700f0(local_4c,"_Drift");
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 == 0xc) {
      pcVar2 = "_King";
      goto LAB_0050ef87;
    }
    if (iVar1 == 0xb) {
      pcVar2 = "_Race";
      goto LAB_0050ef87;
    }
    if (iVar1 == 10) {
      pcVar2 = "_Twin";
      goto LAB_0050ef87;
    }
  }
  FUN_005700f0(local_4c,"_PINKSLIP_PS_Eng");
  FUN_00548270(local_4c);
  iVar1 = FUN_0056a1a0("PINKSLIP2",0);
  if (iVar1 != 0) {
    FUN_00548270(local_4c);
  }
LAB_0050efbd:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

