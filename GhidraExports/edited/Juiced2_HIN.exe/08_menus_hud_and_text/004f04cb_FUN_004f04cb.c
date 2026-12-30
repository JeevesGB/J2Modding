// FUN_004f04cb at 004f04cb

void __fastcall FUN_004f04cb(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 extraout_ECX;
  void *this;
  int local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_94;
  iVar2 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar2);
  FUN_0051a14a(0);
  iVar2 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(int *)(param_1 + 0xc) = iVar2;
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00570730(extraout_ECX,local_90,"GadgetIcons_Car_StWheel");
    sVar1 = *(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2a8) + 0x2568);
  }
  else {
    FUN_00570730(extraout_ECX,local_90,"GadgetIcons_Car_Seats");
    sVar1 = *(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2a8) + 0x256a);
  }
  *(int *)(param_1 + 0x18) = (int)sVar1;
  *(int *)(param_1 + 0x14) = (int)sVar1;
  iVar2 = FUN_0056a1a0("menu",0);
  FUN_00554130(iVar2);
  FUN_00554d50(iVar2,"GADGETICONS_STOCK","GADGETICONS_STOCK",0,0xbf800000,(char *)0x0,0,-1);
  local_94 = 0;
  if (0 < *(int *)(*(int *)(DAT_007a08e8 + 0x84) + 0x4260 + *(int *)(param_1 + 0x10) * 4)) {
    do {
      FUN_00554d50(iVar2,local_90,local_90,0,(float)local_94,(char *)0x0,0,-1);
      local_94 = local_94 + 1;
    } while (local_94 <
             *(int *)(*(int *)(DAT_007a08e8 + 0x84) + 0x4260 + *(int *)(param_1 + 0x10) * 4));
  }
  FUN_00555530(*(int *)(param_1 + 0x18) + 1);
  FUN_00558c20(iVar2,1);
  if (*(int *)(param_1 + 0x10) == 2) {
    FUN_00478241(this,1);
  }
  Sleep(0x32);
  __security_check_cookie(local_c ^ (uint)&local_94);
  return;
}

