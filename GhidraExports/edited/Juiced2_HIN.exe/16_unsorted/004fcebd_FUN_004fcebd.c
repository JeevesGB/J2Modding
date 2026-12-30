// FUN_004fcebd at 004fcebd

void FUN_004fcebd(void)

{
  int unaff_EDI;
  undefined1 auStack_114 [4];
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_114;
  FUN_006bc496();
  FUN_0046d197();
  FUN_00462b88();
  FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_110,"%s, %s, %f, %d, %f"
              );
  if (*(int *)(unaff_EDI + 0x54) != 0) {
    FUN_005700f0(local_110," ");
    FUN_005700f0(local_110,(&PTR_s_Novice_007728d0)[*(int *)(unaff_EDI + 0x80)]);
  }
  FUN_005700f0(local_110,"\r\n");
  FUN_004fcaf4(*(int *)(unaff_EDI + 0x58),local_110);
  __security_check_cookie(local_c ^ (uint)auStack_114);
  return;
}

