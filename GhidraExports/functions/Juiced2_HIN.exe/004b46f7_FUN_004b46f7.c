// FUN_004b46f7 at 004b46f7

void FUN_004b46f7(int param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int local_34;
  undefined4 *local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_004a99a3();
  local_30 = FUN_004ac8b5(iVar2);
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  FUN_00570730(local_30[1],local_2c,"Flyer_%s_Eng");
  FUN_00548270(local_2c);
  FUN_00408cd6();
  FUN_0044acb6();
  FUN_004a99a3();
  FUN_00570730(extraout_ECX,local_2c,"%d");
  FUN_00564960();
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1e4) = 1;
  iVar2 = local_30[5];
  if ((iVar2 == 0) && (local_30[6] == 1)) {
    local_30 = (undefined4 *)0x0;
    FUN_0047f22c(*(int *)(param_1 + 0x20) + 0x5c);
  }
  else if ((iVar2 == 1) && (local_30[6] == 0xc)) {
    local_30 = (undefined4 *)0x0;
    FUN_0047f22c(*(int *)(param_1 + 0x20) + 0x5c);
  }
  else if ((iVar2 == 0) && (local_30[6] == 2)) {
    local_30 = (undefined4 *)0x0;
    FUN_0047f22c(*(int *)(param_1 + 0x20) + 0x5c);
  }
  else {
    if ((iVar2 != 1) || (local_30[6] != 0xb)) {
      local_30 = (undefined4 *)0x1;
      FUN_0047f22c(*(int *)(param_1 + 0x20) + 0x5c);
      goto LAB_004b4888;
    }
    local_30 = (undefined4 *)0x0;
    FUN_0047f22c(*(int *)(param_1 + 0x20) + 0x5c);
  }
  FUN_00564870(*(int *)(param_1 + 0x20),-1);
  FUN_00565d10();
LAB_004b4888:
  iVar2 = *(int *)(param_1 + 0x20);
  puVar1 = (ushort *)(iVar2 + 0x1f8);
  *puVar1 = *puVar1 | 0x30;
  *(undefined4 *)(iVar2 + 0x1e8) = 0;
  FUN_0040c332(&local_34);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

