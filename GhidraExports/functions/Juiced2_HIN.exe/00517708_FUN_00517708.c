// FUN_00517708 at 00517708

void FUN_00517708(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_ESI;
  int *piVar1;
  undefined4 uVar2;
  int iStack_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 *local_1a8;
  undefined4 local_1a4;
  char local_190 [116];
  char acStack_11c [260];
  uint uStack_18;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&iStack_1b4;
  local_1a4 = DAT_00768d98;
  DAT_00768d98 = 1;
  local_1ac = 0;
  FUN_00570060(local_190,"Occlusion_");
  FUN_005700f0(local_190,
               *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                  *DAT_007992b4 * 4) + 4));
  FUN_005700f0(local_190,".txt");
  FUN_00638b50((int *)&local_1a8);
  if (param_1 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  (**(code **)*local_1a8)(&local_1b0,local_190,uVar2);
  FUN_0042a213();
  uVar2 = extraout_ECX;
  if (unaff_ESI != 0) {
    FUN_0056f0d0();
    uVar2 = extraout_ECX_00;
  }
  if (unaff_EBX == 0) {
    FUN_004320d2();
    FUN_0040c332(&iStack_1b4);
  }
  else {
    if (param_1 == 0) {
      piVar1 = (int *)(DAT_007a08e8 + 0x3a4);
      FUN_00401148(&local_1ac);
      FUN_00570730(*(undefined4 *)(*piVar1 + 0x65c),acStack_11c,"%.2f %.2f %.2f       ; %s \r\n");
    }
    else {
      FUN_00570730(uVar2,acStack_11c,"Start\r\n");
    }
    FUN_00570020(acStack_11c);
    (**(code **)(extraout_EDX + 0x20))();
    FUN_0042a213();
    FUN_0040c332(&iStack_1b4);
    if (unaff_EBX != 0) {
      FUN_0056f0d0();
    }
  }
  DAT_00768d98 = local_1b0;
  __security_check_cookie(uStack_18 ^ (uint)&stack0xfffffe40);
  return;
}

